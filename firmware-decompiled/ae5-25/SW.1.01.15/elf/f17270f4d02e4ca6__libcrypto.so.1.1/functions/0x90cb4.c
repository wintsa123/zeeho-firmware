// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090b70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00090cb4
// 地址：0x90cb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00090cb4(int param_1,int param_2)

{
  if (*(int *)(param_1 + 8) < param_2) {
    FUN_00090b70();
    return;
  }
  return;
}
