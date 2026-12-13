// 功能：功能未能确认。
// 名称：FUN_ram_02e695d8
// 地址：0x2e695d8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e695d8(int param_1)

{
  int unaff_gp;

  if ((*(int *)(param_1 + 0x24) < *(int *)(*(int *)(unaff_gp + 0x3880) + 0x24)) ||
     (*(int *)(*(int *)(unaff_gp + 0x3880) + 0x4c) != 0)) {
    *(undefined4 *)(unaff_gp + 0x387c) = 1;
  }
  return;
}
