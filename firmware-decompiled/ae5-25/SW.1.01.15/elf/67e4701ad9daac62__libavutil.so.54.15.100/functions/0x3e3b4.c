// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_0003e3b4
// 地址：0x3e3b4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_0003e3b4(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0003e158();
  return;
}
