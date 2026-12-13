// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000249ac
// 地址：0x249ac
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void * FUN_000249ac(void *param_1)

{
  FUN_00024930();
  operator_delete(param_1);
  return param_1;
}
