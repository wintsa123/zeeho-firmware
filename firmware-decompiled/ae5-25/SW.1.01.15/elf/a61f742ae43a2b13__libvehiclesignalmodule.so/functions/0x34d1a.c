// 功能：功能未能确认；可见调用方 std::_Hashtable::clear。
// 名称：FUN_00034d1a
// 地址：0x34d1a
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_00034d1a(int *param_1)

{
  while (param_1 != (int *)0x0) {
    param_1 = (int *)*param_1;
    FUN_00034d06();
  }
  return;
}
