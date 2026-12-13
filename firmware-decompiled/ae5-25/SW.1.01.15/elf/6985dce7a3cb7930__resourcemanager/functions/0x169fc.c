// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000169fc
// 地址：0x169fc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void * FUN_000169fc(void *param_1)

{
  FUN_000169d4();
  operator_delete(param_1);
  return param_1;
}
