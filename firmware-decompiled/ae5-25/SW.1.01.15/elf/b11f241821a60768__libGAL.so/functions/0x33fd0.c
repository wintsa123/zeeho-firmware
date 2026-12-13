// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name 的调用。
// 名称：FUN_00033fd0
// 地址：0x33fd0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00033fd0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  DAT_00055554 = DAT_00055554 + 1;
  if (*(int *)(param_1 + 0x130) == 0) {
    if (param_2 != 0) {
      uVar1 = 0xfffffff3;
      goto LAB_00033ffe;
    }
LAB_00033fe6:
    local_18 = 0xffffffff;
    uStack_14 = 0xffffffff;
  }
  else {
    if (param_2 == 0) goto LAB_00033fe6;
    local_18 = 0x6e4ca280;
    uStack_14 = 0x5d7f91b3;
  }
  uVar1 = FUN_0002976c(param_1,0x12e8,2,&local_18);
LAB_00033ffe:
  gcoOS_DebugStatus2Name(uVar1);
  DAT_00055554 = DAT_00055554 + 1;
  return uVar1;
}
