// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_ram_02e6f0b4
// 地址：0x2e6f0b4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6f0b4(int param_1)

{
  int unaff_gp;

  FUN_ram_02e687b2();
  if (*(int *)(param_1 + 4) != 0) {
    FUN_ram_02e69cd4(unaff_gp + 0x7028);
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_ram_02e69cba(unaff_gp + 0x7028);
    *(int *)(unaff_gp + 0x7030) = *(int *)(unaff_gp + 0x7030) + 1;
  }
  FUN_ram_02e687c4();
  return;
}
