// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000149f8
// 地址：0x149f8
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void * FUN_000149f8(void *param_1)

{
  FUN_000149b8();
  operator_delete(param_1);
  return param_1;
}
