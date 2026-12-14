// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000acbc8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000acfc8
// 地址：0xacfc8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000acfc8(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  do {
    FUN_000acbc8(param_1,param_2);
    param_2 = *(int *)(param_2 + 0x20);
  } while (param_2 != 0);
  return;
}
