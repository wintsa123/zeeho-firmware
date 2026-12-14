// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_0000c7e0，根据条件分支处理。
// 名称：FUN_0000c9cc
// 地址：0xc9cc
// 组件：speexdec
// 反编译器：Ghidra 12.2

void FUN_0000c9cc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0000c7e0();
  return;
}
