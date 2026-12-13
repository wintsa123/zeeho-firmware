// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name 的调用。
// 名称：gcoBRUSH_ConstructMonochrome
// 地址：0x18f50
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoBRUSH_ConstructMonochrome(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int in_stack_00000018;

  if ((((param_2 < 8) && (param_3 < 8)) && (param_4 < 2)) && (in_stack_00000018 != 0)) {
    DAT_000554f4 = DAT_000554f4 + 1;
    uVar1 = FUN_00018ccc(0xd4);
    gcoOS_DebugStatus2Name();
    DAT_000554f4 = DAT_000554f4 + 1;
  }
  else {
    uVar1 = 0xffffffff;
    DAT_000554f4 = DAT_000554f4 + 2;
  }
  return uVar1;
}
