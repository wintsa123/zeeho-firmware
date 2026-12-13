// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001ca98
// 地址：0x1ca98
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void * FUN_0001ca98(void *param_1)

{
  FUN_0001ca64();
  operator_delete(param_1);
  return param_1;
}
