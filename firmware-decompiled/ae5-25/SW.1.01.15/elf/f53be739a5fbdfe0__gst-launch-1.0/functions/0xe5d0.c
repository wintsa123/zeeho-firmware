// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_0000e5d0
// 地址：0xe5d0
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

void FUN_0000e5d0(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0000e3e4();
  return;
}
