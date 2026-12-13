// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001f39c
// 地址：0x1f39c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_0001f39c(void *param_1)

{
  FUN_0001f37c();
  operator_delete(param_1);
  return param_1;
}
