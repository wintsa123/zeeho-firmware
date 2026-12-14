// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff7、0x25f0，返回处理结果。
// 名称：FUN_ram_02d4bbe2
// 地址：0x2d4bbe2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4bbe2(int param_1)

{
  int unaff_gp;

  if (param_1 == 0) {
    return 0xfffffff7;
  }
  *(int *)(unaff_gp + -0x25f0) = param_1;
  return 0;
}
