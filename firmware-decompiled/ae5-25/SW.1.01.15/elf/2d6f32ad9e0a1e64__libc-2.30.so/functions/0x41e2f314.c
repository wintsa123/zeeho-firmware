// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_41e2f086，根据条件分支处理。
// 名称：FUN_41e2f314
// 地址：0x41e2f314
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2f314(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_41e2f086();
  return;
}
