// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000225b2
// 地址：0x225b2
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void * FUN_000225b2(void *param_1)

{
  operator_delete(param_1);
  return param_1;
}
