// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_ram_02d855ea
// 地址：0x2d855ea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d855ea(int param_1,int param_2)

{
  int unaff_gp;

  if (*(int *)(param_1 + 0xd0) == 7) {
    if (param_2 == 0) {
      return *(undefined4 *)(unaff_gp + -0x19fc);
    }
    if (param_2 == 1) {
      return *(undefined4 *)(unaff_gp + -0x19f8);
    }
  }
  return 0;
}
