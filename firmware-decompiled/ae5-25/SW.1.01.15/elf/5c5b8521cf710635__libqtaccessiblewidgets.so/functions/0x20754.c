// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00020754
// 地址：0x20754
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void * FUN_00020754(void *param_1)

{
  FUN_0002072c();
  operator_delete(param_1);
  return param_1;
}
