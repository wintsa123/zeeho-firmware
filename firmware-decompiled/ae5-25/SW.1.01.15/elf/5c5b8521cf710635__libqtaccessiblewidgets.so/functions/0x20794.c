// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00020794
// 地址：0x20794
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void * FUN_00020794(void *param_1)

{
  FUN_0002076c();
  operator_delete(param_1);
  return param_1;
}
