// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc4f30
// 地址：0x2dc4f30
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc4f30(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(int *)(param_1 + 4) = param_2;
  }
  return 1;
}
