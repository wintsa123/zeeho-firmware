// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00020cf0
// 地址：0x20cf0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void * FUN_00020cf0(void *param_1)

{
  FUN_00020cc8();
  operator_delete(param_1,0x14);
  return param_1;
}
