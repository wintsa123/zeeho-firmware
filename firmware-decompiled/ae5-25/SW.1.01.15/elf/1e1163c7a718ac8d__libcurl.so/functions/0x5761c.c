// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_0005761c
// 地址：0x5761c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0005761c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000573c0();
  return;
}
