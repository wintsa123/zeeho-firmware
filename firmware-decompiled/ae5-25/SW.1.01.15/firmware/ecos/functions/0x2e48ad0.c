// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5cf44，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e48ad0
// 地址：0x2e48ad0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e48ad0(void)

{
  int unaff_gp;

  if ((*(uint *)(unaff_gp + 0x2086c) & 0x1f0103) != 0x1f0103) {
    FUN_ram_02e5cf44(1,1,0,0);
    *(uint *)(unaff_gp + 0x2086c) = *(uint *)(unaff_gp + 0x2086c) | 0x1f0103;
  }
  return 0;
}
