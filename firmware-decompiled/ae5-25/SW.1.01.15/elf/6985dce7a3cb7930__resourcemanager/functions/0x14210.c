// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00014210
// 地址：0x14210
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void * FUN_00014210(void *param_1)

{
  FUN_000141e8();
  operator_delete(param_1);
  return param_1;
}
