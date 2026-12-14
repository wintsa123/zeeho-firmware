// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_0000f7fc，根据条件分支处理。
// 名称：FUN_0000f9e8
// 地址：0xf9e8
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000f9e8(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0000f7fc();
  return;
}
