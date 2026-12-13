// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000130a0
// 地址：0x130a0
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

void * FUN_000130a0(void *param_1)

{
  FUN_00013080();
  operator_delete(param_1);
  return param_1;
}
