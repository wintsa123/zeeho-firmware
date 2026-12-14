// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_0002f990，根据条件分支处理。
// 名称：FUN_0002fbec
// 地址：0x2fbec
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002fbec(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0002f990();
  return;
}
