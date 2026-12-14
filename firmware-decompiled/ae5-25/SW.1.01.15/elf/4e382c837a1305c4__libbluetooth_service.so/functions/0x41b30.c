// 功能：实现 btSrv_removeBond：中止执行流程或报告断言失败；调用 spbt::BtRemoveBond::btSrv_removeBond、FUN_00041960、memcmp、__android_log_print、abort，使用字符串 "btSrv_removeBond"，并访问全局量 DAT_0006ba70，根据条件分支处理。
// 名称：btSrv_removeBond
// 地址：0x41b30
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtRemoveBond::btSrv_removeBond(spbt::_BTAddr*) */

void __thiscall spbt::BtRemoveBond::btSrv_removeBond(BtRemoveBond *this,_BTAddr *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *__s1;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 local_30;
  undefined2 local_2c;

  piVar1 = BlueToothOperationFactory::oper;
  if (BlueToothOperationFactory::oper == (int *)0x0) {
    uVar8 = 0xde;
    pcVar7 = "btSrv_removeBond";
    pcVar6 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
  }
  else {
    iVar3 = FUN_00041960(param_1);
    iVar2 = DAT_0006ba70;
    iVar5 = DAT_0006ba6c;
    if (iVar3 == 0) {
      if (param_1 == (_BTAddr *)0x0) {
        uVar8 = 0x33;
        pcVar7 = "addDeviceAddress";
        pcVar6 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
      }
      else if (DAT_0006ba70 == 0) {
        uVar8 = 0x34;
        pcVar7 = "addDeviceAddress";
        pcVar6 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
      }
      else {
        local_2c = 0;
        local_30 = 0;
        for (iVar3 = 0; iVar5 != iVar3; iVar3 = iVar3 + 1) {
          __s1 = (undefined4 *)(iVar3 * 6 + iVar2);
          iVar4 = memcmp(__s1,&local_30,6);
          if (iVar4 == 0) {
            *__s1 = *(undefined4 *)param_1;
            *(undefined2 *)(__s1 + 1) = *(undefined2 *)(param_1 + 4);
            goto LAB_00041be2;
          }
        }
        uVar8 = 0xe2;
        pcVar7 = "btSrv_removeBond";
        pcVar6 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
      }
    }
    else {
LAB_00041be2:
      iVar5 = (**(code **)(*piVar1 + 0xcc))(piVar1,param_1,6);
      if (iVar5 == 0) {
        return;
      }
      uVar8 = 0xe5;
      pcVar7 = "btSrv_removeBond";
      pcVar6 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
    }
  }
  __android_log_print(6,"BtRemoveBond",pcVar6,"BluetoothCallBackEventHandler/BtRemoveBond.cpp",
                      pcVar7,uVar8);
                    /* WARNING: Subroutine does not return */
  abort();
}
