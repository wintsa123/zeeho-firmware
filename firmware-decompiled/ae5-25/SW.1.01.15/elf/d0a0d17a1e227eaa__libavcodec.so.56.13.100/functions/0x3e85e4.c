// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_003e85e4
// 地址：0x3e85e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003e85e4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_003e86e0();
  return;
}
