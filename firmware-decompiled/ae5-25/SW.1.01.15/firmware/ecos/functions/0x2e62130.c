// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d5c、0xffffffea，返回处理结果。
// 名称：FUN_ram_02e62130
// 地址：0x2e62130
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e62130(int param_1)

{
  int unaff_gp;

  if (param_1 - 1U < 0xb) {
    *(int *)(unaff_gp + 0x2d5c) = param_1;
    return 0;
  }
  return 0xffffffea;
}
