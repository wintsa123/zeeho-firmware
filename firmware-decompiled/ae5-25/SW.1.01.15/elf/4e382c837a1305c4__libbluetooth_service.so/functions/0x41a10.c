// 功能：实现 BTServiceCbk：中止执行流程或报告断言失败；调用 spbt::BtRemoveBond::BTServiceCbk、FUN_00041960、memcmp、__android_log_print、abort，使用字符串 "delDeviceAddress"，并访问全局量 DAT_0006ba70，根据条件分支处理。
// 名称：BTServiceCbk
// 地址：0x41a10
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtRemoveBond::BTServiceCbk(int, spbt::_BTAddr*, spbt::BTServiceEvent, void*) */

void __thiscall
spbt::BtRemoveBond::BTServiceCbk
          (BtRemoveBond *this,undefined4 param_1,void *param_2,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;

  if (param_4 == 0x104) {
    this[8] = (BtRemoveBond)0x0;
  }
  else if (param_4 == 0x109) {
    iVar5 = 0;
    this[8] = (BtRemoveBond)0x0;
    iVar3 = FUN_00041960(param_2);
    iVar2 = DAT_0006ba70;
    iVar1 = DAT_0006ba6c;
    if (iVar3 != 0) {
      if (param_2 == (void *)0x0) {
        uVar8 = 0x4b;
        pcVar7 = "delDeviceAddress";
        pcVar4 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
      }
      else if (DAT_0006ba70 == 0) {
        uVar8 = 0x4c;
        pcVar7 = "delDeviceAddress";
        pcVar4 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
      }
      else {
        for (; iVar1 != iVar5; iVar5 = iVar5 + 1) {
          puVar6 = (undefined4 *)(iVar5 * 6 + iVar2);
          iVar3 = memcmp(puVar6,param_2,6);
          if (iVar3 == 0) {
            *puVar6 = 0;
            *(undefined2 *)(puVar6 + 1) = 0;
            goto LAB_00041a9a;
          }
        }
        uVar8 = 0x84;
        pcVar7 = "BTServiceCbk";
        pcVar4 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
      }
      __android_log_print(6,"BtRemoveBond",pcVar4,"BluetoothCallBackEventHandler/BtRemoveBond.cpp",
                          pcVar7,uVar8,param_5);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
LAB_00041a9a:
  puVar6 = *(undefined4 **)(this + 4);
  if (puVar6 == (undefined4 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00041ab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar6)(puVar6,param_1,param_2,param_4);
  return;
}
