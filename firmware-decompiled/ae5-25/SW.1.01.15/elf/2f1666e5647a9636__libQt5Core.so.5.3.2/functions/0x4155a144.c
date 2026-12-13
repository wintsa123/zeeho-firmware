// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_4155a144
// 地址：0x4155a144
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_4155a144(void *param_1)

{
  FUN_4155a12c();
  operator_delete(param_1);
  return param_1;
}
