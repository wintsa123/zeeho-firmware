// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_000a9344
// 地址：0xa9344
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a9344(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000a90b6();
  return;
}
