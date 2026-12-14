// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010a14，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010e64
// 地址：0x10e64
// 组件：servicemanager
// 反编译器：Ghidra 12.2

void FUN_00010e64(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 4) != 0) {
    FUN_00010a14();
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return;
}
