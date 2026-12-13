// 功能：功能未能确认；可见将 5 写入 param_2 偏移 0x28 处的操作。
// 名称：FUN_ram_02e6996e
// 地址：0x2e6996e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6996e(undefined4 param_1,int param_2)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x387c) = 0;
  *(int *)(unaff_gp + 0x3880) = param_2;
  *(undefined4 *)(param_2 + 0x28) = 5;
  *(undefined4 *)(unaff_gp + 0x37ec) = 5;
  while (*(int *)(unaff_gp + -0x1e674) != 0) {
    FUN_ram_02e687c4();
  }
  return;
}
