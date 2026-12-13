// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_0007cfc4
// 地址：0x7cfc4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0007cfc4(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0007cd68();
  return;
}
