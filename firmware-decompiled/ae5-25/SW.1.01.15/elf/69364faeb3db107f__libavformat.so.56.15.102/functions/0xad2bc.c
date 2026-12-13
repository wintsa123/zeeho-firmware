// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_000ad2bc
// 地址：0xad2bc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000ad2bc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000ad060();
  return;
}
