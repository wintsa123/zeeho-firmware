// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_0007d844
// 地址：0x7d844
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0007d844(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0007d5b6();
  return;
}
