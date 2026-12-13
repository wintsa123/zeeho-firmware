// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_000ad56c
// 地址：0xad56c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000ad56c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000ad2de();
  return;
}
