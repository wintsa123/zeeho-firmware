// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68ba6、FUN_ram_02e68bbe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6e5e6
// 地址：0x2e6e5e6
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6e5e6(int param_1)

{
  int unaff_gp;

  FUN_ram_02e68ba6(unaff_gp + 0x6d10);
  while( true ) {
    if (0x1f < param_1) {
      FUN_ram_02e68bbe(unaff_gp + 0x6d10);
      return -1;
    }
    if (*(int *)(unaff_gp + 0x6510 + param_1 * 4) == 0) break;
    param_1 = param_1 + 1;
  }
  *(undefined4 *)(unaff_gp + 0x6510 + param_1 * 4) = 1;
  FUN_ram_02e68bbe(unaff_gp + 0x6d10);
  return param_1;
}
