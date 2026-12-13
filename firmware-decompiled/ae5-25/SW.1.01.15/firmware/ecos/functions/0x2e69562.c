// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02e69562
// 地址：0x2e69562
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69562(undefined4 *param_1)

{
  undefined4 *puVar1;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1e674) = 1;
  puVar1 = param_1 + 1;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 != param_1 + 0x21);
  *param_1 = 0;
  *(undefined4 *)(unaff_gp + 0x37ec) = 5;
  *(undefined4 *)(unaff_gp + 0x387c) = 1;
  return;
}
