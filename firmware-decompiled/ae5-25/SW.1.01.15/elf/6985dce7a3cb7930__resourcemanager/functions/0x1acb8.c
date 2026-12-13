// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001acb8
// 地址：0x1acb8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void * FUN_0001acb8(void *param_1)

{
  FUN_0001ac94();
  operator_delete(param_1);
  return param_1;
}
