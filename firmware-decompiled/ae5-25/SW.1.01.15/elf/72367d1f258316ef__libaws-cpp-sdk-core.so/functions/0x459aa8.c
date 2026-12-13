// 功能：功能未能确认；可见对 __aeabi_uldivmod 的调用。
// 名称：FUN_00459aa8
// 地址：0x459aa8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

longlong FUN_00459aa8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 local_18;
  undefined4 uStack_14;

  lVar1 = FUN_004595ac(param_1,param_2,param_3,param_4);
  lVar2 = FUN_0045957c(param_1,param_2,param_3,param_4);
  lVar1 = lVar1 - lVar2;
  if (lVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (*(int *)(param_5 + 0x3c) == 0) {
      uVar3 = (**(code **)(param_5 + 0x38))();
    }
    else {
      uVar3 = (**(code **)(param_5 + 0x3c))(*(undefined4 *)(param_5 + 0x40));
    }
    uStack_14 = (undefined4)((ulonglong)uVar3 >> 0x20);
    local_18 = (undefined4)uVar3;
    __aeabi_uldivmod(local_18,uStack_14,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
    lVar2 = lVar2 + CONCAT44(extraout_r3,extraout_r2);
  }
  return lVar2;
}
