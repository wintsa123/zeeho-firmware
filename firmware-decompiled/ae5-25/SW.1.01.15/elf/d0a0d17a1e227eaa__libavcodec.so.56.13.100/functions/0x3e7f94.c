// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_003e7f94
// 地址：0x3e7f94
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003e7f94(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_003e7d06();
  return;
}
