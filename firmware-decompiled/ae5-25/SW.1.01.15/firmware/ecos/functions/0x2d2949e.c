// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，读写参数对象字段。
// 名称：FUN_ram_02d2949e
// 地址：0x2d2949e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2949e(void)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x29f8) + 8),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x29f8);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 8));
  return;
}
