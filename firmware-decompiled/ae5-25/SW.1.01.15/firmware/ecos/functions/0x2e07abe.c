// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e07abe
// 地址：0x2e07abe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e07abe(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0xc) = param_2;
  }
  return;
}
