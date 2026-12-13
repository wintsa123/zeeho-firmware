// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_0000c9cc
// 地址：0xc9cc
// 组件：speexdec
// 反编译器：Ghidra 12.2

void FUN_0000c9cc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0000c7e0();
  return;
}
