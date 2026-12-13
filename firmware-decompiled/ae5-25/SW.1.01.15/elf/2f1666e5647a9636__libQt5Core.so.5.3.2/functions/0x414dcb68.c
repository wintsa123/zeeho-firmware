// 功能：功能未能确认；可见对 exception 的调用。
// 名称：FUN_414dcb68
// 地址：0x414dcb68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

exception * FUN_414dcb68(exception *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_414dcb68_1_41786a10;
  std::exception::~exception(param_1);
  return param_1;
}
