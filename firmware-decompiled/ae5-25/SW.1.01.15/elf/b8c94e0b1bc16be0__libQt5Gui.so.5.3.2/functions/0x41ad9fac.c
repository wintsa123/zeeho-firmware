// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_41ad9fac
// 地址：0x41ad9fac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41ad9fac(void *param_1)

{
  FUN_41ad9f88();
  operator_delete(param_1);
  return param_1;
}
