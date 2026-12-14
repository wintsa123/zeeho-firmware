// 功能：实现 BTConnectionCbk：中止执行流程或报告断言失败；调用 spbt::BtDenyListEventHadnlder::BTConnectionCbk、__android_log_print、FUN_00041fbc、FUN_00042020、abort，使用字符串 "BtDenyListEventHadnlder"，根据条件分支处理，读写参数对象字段。
// 名称：BTConnectionCbk
// 地址：0x42080
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtDenyListEventHadnlder::BTConnectionCbk(int, spbt::_BTAddr*, spbt::BTProfileType,
   spbt::BTConnState) */

void __thiscall
spbt::BtDenyListEventHadnlder::BTConnectionCbk
          (BtDenyListEventHadnlder *this,undefined4 param_1,undefined4 *param_2,uint param_4,
          int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  uint local_30;
  uint local_2c [2];
  undefined2 local_24;

  piVar3 = BlueToothOperationFactory::oper;
  if (BlueToothOperationFactory::oper == (int *)0x0) {
    uVar5 = 0xaf;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      if (param_5 == 2) {
        local_2c[1] = 0xffffffff;
        local_24 = 0xffff;
        local_30 = 0;
        local_2c[0] = 0;
        (**(code **)(*BlueToothOperationFactory::oper + 0xdc))
                  (BlueToothOperationFactory::oper,local_2c + 1,&local_30);
        (**(code **)(*piVar3 + 0xdc))(piVar3,param_2,local_2c);
        uVar4 = local_2c[0] | local_30;
        uVar5 = 0xbf;
        local_2c[0] = uVar4;
        __android_log_print(3,"BtDenyListEventHadnlder","%s:line is %d .deny list is [0x%x]",
                            "BTConnectionCbk",0xbf,uVar4);
        if ((1 << (param_4 & 0xff) & local_2c[0]) != 0) {
          uVar1 = FUN_00041fbc(param_4);
          __android_log_print(6,"BtDenyListEventHadnlder",
                              "The device profile [%s] is on deny list.But it is connected.So we disconnect it."
                              ,uVar1,uVar5,uVar4);
          (**(code **)(*piVar3 + 0xcc))(piVar3,param_2,param_4);
        }
        iVar2 = FUN_00042020(*param_2,*(undefined2 *)(param_2 + 1));
        if (iVar2 != 0) {
          uVar1 = FUN_00041fbc(param_4);
          __android_log_print(3,"BtDenyListEventHadnlder",
                              "The device profile [%s] is on all profile disconnect list.But it is connected.So we disconnect it."
                              ,uVar1,uVar5,uVar4);
          (**(code **)(*piVar3 + 0xcc))(piVar3,param_2,param_4);
        }
      }
      piVar3 = *(int **)(this + 4);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3,param_1,param_2,param_4,param_5);
      }
      return;
    }
    uVar5 = 0xb0;
  }
  __android_log_print(6,"BtDenyListEventHadnlder",
                      "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                      "BluetoothCallBackEventHandler/BtDenyListEventHadnlder.cpp","BTConnectionCbk",
                      uVar5);
                    /* WARNING: Subroutine does not return */
  abort();
}
