// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_000a638c
// 地址：0xa638c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a638c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000a6130();
  return;
}
