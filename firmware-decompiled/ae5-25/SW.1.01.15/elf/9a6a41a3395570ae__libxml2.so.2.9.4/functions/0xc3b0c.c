// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_000c3b0c
// 地址：0xc3b0c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000c3b0c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000c38b0();
  return;
}
