// 功能：实现 BTRfcommCbk：中止执行流程或报告断言失败；调用 spbt::BtDenyListEventHadnlder::BTRfcommCbk、__android_log_print、FUN_00042020、abort，使用字符串 "BtDenyListEventHadnlder"，并访问全局量 LAB_000422fc，根据条件分支处理。
// 名称：BTRfcommCbk
// 地址：0x421e8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtDenyListEventHadnlder::BTRfcommCbk(int, spbt::_BTAddr*, spbt::BTRfcommEventType, void*)
    */

void __thiscall
spbt::BtDenyListEventHadnlder::BTRfcommCbk
          (BtDenyListEventHadnlder *this,undefined4 param_1,undefined4 *param_2,int param_4,
          int param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint local_30;
  uint local_2c [2];
  undefined2 local_24;

  piVar2 = BlueToothOperationFactory::oper;
  if (param_4 != 2) {
LAB_000422fc:
    piVar2 = *(int **)(this + 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))(piVar2,param_1,param_2,param_4,param_5);
    }
    return;
  }
  if (param_5 == 0) {
    uVar4 = 0xe3;
  }
  else if (BlueToothOperationFactory::oper == (int *)0x0) {
    uVar4 = 0xe7;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      local_2c[1] = 0xffffffff;
      local_24 = 0xffff;
      local_30 = 0;
      local_2c[0] = 0;
      (**(code **)(*BlueToothOperationFactory::oper + 0xdc))
                (BlueToothOperationFactory::oper,local_2c + 1,&local_30);
      (**(code **)(*piVar2 + 0xdc))(piVar2,param_2,local_2c);
      uVar3 = local_2c[0] | local_30;
      uVar4 = 0xf1;
      local_2c[0] = uVar3;
      __android_log_print(3,"BtDenyListEventHadnlder","%s:line is %d .deny list is [0x%x]",
                          "BTRfcommCbk",0xf1,uVar3);
      if ((int)(local_2c[0] << 0x1a) < 0) {
        __android_log_print(6,"BtDenyListEventHadnlder",
                            "The device profile [RFCOMM] is on deny list.But it is connected.So we disconnect it."
                            ,local_2c[0] << 0x1a,uVar4,uVar3);
        (**(code **)(*piVar2 + 0xcc))(piVar2,param_2,5);
      }
      iVar1 = FUN_00042020(*param_2,*(undefined2 *)(param_2 + 1));
      if (iVar1 != 0) {
        __android_log_print(3,"BtDenyListEventHadnlder",
                            "The device profile [RFCOMM] is on all profile disconnect list.But it is connected.So we disconnect it."
                           );
        (**(code **)(*piVar2 + 0xcc))(piVar2,param_2,5);
      }
      goto LAB_000422fc;
    }
    uVar4 = 0xe8;
  }
  __android_log_print(6,"BtDenyListEventHadnlder",
                      "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                      "BluetoothCallBackEventHandler/BtDenyListEventHadnlder.cpp","BTRfcommCbk",
                      uVar4);
                    /* WARNING: Subroutine does not return */
  abort();
}
