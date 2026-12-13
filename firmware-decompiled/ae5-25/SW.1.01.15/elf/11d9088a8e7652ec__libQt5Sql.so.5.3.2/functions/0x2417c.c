// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0002417c
// 地址：0x2417c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_0002417c(void *param_1)

{
  FUN_00024120();
  operator_delete(param_1);
  return param_1;
}
