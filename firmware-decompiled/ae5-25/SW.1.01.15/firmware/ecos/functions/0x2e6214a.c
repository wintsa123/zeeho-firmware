// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1c630、FUN_ram_02e6869e、FUN_ram_02d1bb1a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6214a
// 地址：0x2e6214a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6214a(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x2d64) != 0) {
    FUN_ram_02d1c630();
    *(int *)(unaff_gp + 0x2d60) = *(int *)(unaff_gp + 0x2d60) + 1;
    FUN_ram_02e6869e(unaff_gp + -0x25f94);
    FUN_ram_02e6869e(unaff_gp + -0x25f6c,*(undefined4 *)(unaff_gp + 0x2d5c),
                     *(undefined4 *)(unaff_gp + 0x2d60));
    FUN_ram_02e6869e(unaff_gp + -0x25f48);
    FUN_ram_02e6869e(unaff_gp + -0x25f20,*(undefined4 *)(unaff_gp + 0x2d68));
  }
  *(undefined4 *)(*(int *)(unaff_gp + 0x2d58) + 0x30) = 0x7482;
  FUN_ram_02d1bb1a(0x92);
  return 3;
}
