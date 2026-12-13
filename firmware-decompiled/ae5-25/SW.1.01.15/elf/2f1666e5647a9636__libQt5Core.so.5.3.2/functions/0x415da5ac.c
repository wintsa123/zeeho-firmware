// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_415da5ac
// 地址：0x415da5ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_415da5ac(void *param_1)

{
  FUN_415da568();
  operator_delete(param_1);
  return param_1;
}
