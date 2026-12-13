// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_0000cd00
// 地址：0xcd00
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void FUN_0000cd00(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0000cb14();
  return;
}
