// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1d0，返回处理结果。
// 名称：FUN_ram_02d7f640
// 地址：0x2d7f640
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7f640(int param_1)

{
  if ((param_1 == 0) || (param_1 == -1)) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x1d0);
}
