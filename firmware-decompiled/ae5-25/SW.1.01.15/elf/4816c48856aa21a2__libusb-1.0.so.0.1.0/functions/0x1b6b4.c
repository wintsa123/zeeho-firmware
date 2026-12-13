// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_0001b6b4
// 地址：0x1b6b4
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001b6b4(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0001b426();
  return;
}
