// 功能：BtDenyListEventHadnlder：设置 AllProfileDisconnectDevice。
// 名称：setAllProfileDisconnectDevice
// 地址：0x42408
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtDenyListEventHadnlder::setAllProfileDisconnectDevice(spbt::_BTAddr) */

void spbt::BtDenyListEventHadnlder::setAllProfileDisconnectDevice
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *__s1;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined2 local_2c;
  int local_28;
  undefined2 local_24;

  piVar1 = BlueToothOperationFactory::oper;
  local_38 = param_2;
  uStack_34 = param_3;
  if (BlueToothOperationFactory::oper == (int *)0x0) {
    uVar6 = 0x171;
    pcVar4 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
  }
  else {
    iVar5 = 0;
    while( true ) {
      local_28 = 0;
      iVar3 = (**(code **)(*piVar1 + 0xd0))(piVar1,&local_38,iVar5,&local_28);
      iVar2 = DAT_0006ba74;
      if (iVar3 != 0) break;
      if ((local_28 - 1U < 2) || (iVar5 = iVar5 + 1, iVar5 == 6)) {
        local_28 = 0;
        local_24 = 0;
        local_30 = local_38;
        local_2c = (undefined2)uStack_34;
        iVar5 = 0;
        __s1 = recordAllProfileDisconnectAddress;
        while( true ) {
          if (iVar2 == iVar5) {
            return;
          }
          iVar3 = memcmp(__s1,&local_28,6);
          if (iVar3 == 0) break;
          iVar5 = iVar5 + 1;
          __s1 = (undefined4 *)((int)__s1 + 6);
        }
        *__s1 = local_30;
        *(undefined2 *)(__s1 + 1) = local_2c;
        return;
      }
    }
    uVar6 = 0x178;
    pcVar4 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
  }
  __android_log_print(6,"BtDenyListEventHadnlder",pcVar4,
                      "BluetoothCallBackEventHandler/BtDenyListEventHadnlder.cpp",
                      "setAllProfileDisconnectDevice",uVar6);
                    /* WARNING: Subroutine does not return */
  abort();
}
