// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x328。
// 名称：FUN_ram_02d7e37c
// 地址：0x2d7e37c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7e37c(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_1 != -1)) {
    *(bool *)(param_1 + 0x328) = param_2 != 0;
  }
  return;
}
