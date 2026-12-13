// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00050794
// 地址：0x50794
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00050794(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00050506();
  return;
}
