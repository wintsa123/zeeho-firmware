// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5f5ee、FUN_ram_02d1adb8，包含循环遍历。
// 名称：FUN_ram_02e4b0d2
// 地址：0x2e4b0d2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e4b0d2(undefined4 param_1)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  do {
    iVar1 = FUN_ram_02e5f5ee(param_1);
  } while (iVar1 != 0x1a);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return;
}
