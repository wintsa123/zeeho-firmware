// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000139b8
// 地址：0x139b8
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

void * FUN_000139b8(void *param_1)

{
  FUN_00013998();
  operator_delete(param_1);
  return param_1;
}
