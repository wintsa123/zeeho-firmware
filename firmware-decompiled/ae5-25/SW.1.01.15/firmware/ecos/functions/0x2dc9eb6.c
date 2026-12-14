// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc9eb6
// 地址：0x2dc9eb6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc9eb6(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 != 0xff)) {
    *(int *)(param_1 + -0xec) = param_2;
  }
  return;
}
