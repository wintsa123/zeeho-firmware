// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000134ac
// 地址：0x134ac
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

void * FUN_000134ac(void *param_1)

{
  FUN_0001347c();
  operator_delete(param_1);
  return param_1;
}
