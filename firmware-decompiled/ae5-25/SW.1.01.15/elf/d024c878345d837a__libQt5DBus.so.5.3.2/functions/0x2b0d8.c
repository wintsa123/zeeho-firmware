// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0002b0d8
// 地址：0x2b0d8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_0002b0d8(void *param_1)

{
  FUN_0002b0a0();
  operator_delete(param_1);
  return param_1;
}
