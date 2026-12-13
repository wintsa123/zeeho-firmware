// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_415bf65e
// 地址：0x415bf65e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_415bf65e(void *param_1)

{
  operator_delete(param_1);
  return param_1;
}
