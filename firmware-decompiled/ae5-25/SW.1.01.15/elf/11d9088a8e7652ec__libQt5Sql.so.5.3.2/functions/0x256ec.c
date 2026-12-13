// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000256ec
// 地址：0x256ec
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_000256ec(void *param_1)

{
  FUN_000256a0();
  operator_delete(param_1);
  return param_1;
}
