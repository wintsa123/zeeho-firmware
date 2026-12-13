// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02d9c428
// 地址：0x2d9c428
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9c428(int param_1)

{
  int *piVar1;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1e014) = 0;
  *(byte *)(unaff_gp + -0x1e38b) = *(byte *)(unaff_gp + -0x1e38b) & 0xfb;
  piVar1 = (int *)(unaff_gp + 0x18b00 + param_1 * 0x24);
  if (*piVar1 == 0) {
    return;
  }
  (*(code *)piVar1[6])(piVar1[3],(code *)piVar1[6]);
  return;
}
