// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000133d4
// 地址：0x133d4
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

void * FUN_000133d4(void *param_1)

{
  FUN_000133bc();
  operator_delete(param_1);
  return param_1;
}
