// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_0001864c
// 地址：0x1864c
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_0001864c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000183f0();
  return;
}
