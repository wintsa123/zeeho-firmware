// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00016d70
// 地址：0x16d70
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void * FUN_00016d70(void *param_1)

{
  FUN_00016d2c(param_1);
  operator_delete(param_1);
  return param_1;
}
