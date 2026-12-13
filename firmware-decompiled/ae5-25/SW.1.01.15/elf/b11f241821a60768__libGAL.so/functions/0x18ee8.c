// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name 的调用。
// 名称：gcoBRUSH_ConstructSingleColor
// 地址：0x18ee8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoBRUSH_ConstructSingleColor(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_stack_00000008;

  if ((param_2 < 2) && (in_stack_00000008 != 0)) {
    DAT_000554f4 = DAT_000554f4 + 1;
    uVar1 = FUN_00018ccc(0xd4,0xffffffff,0xffffffff,param_2,param_3,param_3,0,0);
    gcoOS_DebugStatus2Name();
    DAT_000554f4 = DAT_000554f4 + 1;
  }
  else {
    uVar1 = 0xffffffff;
    DAT_000554f4 = DAT_000554f4 + 2;
  }
  return uVar1;
}
