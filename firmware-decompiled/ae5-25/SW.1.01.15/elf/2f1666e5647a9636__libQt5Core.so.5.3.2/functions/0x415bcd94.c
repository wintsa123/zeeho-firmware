// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_415bcd94
// 地址：0x415bcd94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_415bcd94(void *param_1)

{
  FUN_415bcd58();
  operator_delete(param_1);
  return param_1;
}
