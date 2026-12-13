// 功能：功能未能确认；函数体调用了 FUN_000819f0、FUN_0008197c。
// 名称：FUN_00081a86
// 地址：0x81a86
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00081a86(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar2;
  ushort in_stack_00000000;
  int in_stack_00000004;

  in_stack_00000004 = in_stack_00000004 + 4;
  uVar2 = (uint)in_stack_00000000;
  iVar1 = FUN_000819f0();
  if (iVar1 != 0) {
    FUN_0008197c(iVar1,0x7f,extraout_r2,extraout_r3,uVar2,in_stack_00000004);
    FUN_00033de6(iVar1,2);
  }
  return iVar1;
}
