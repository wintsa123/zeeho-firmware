// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00015728
// 地址：0x15728
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

void * FUN_00015728(void *param_1)

{
  FUN_000156dc();
  operator_delete(param_1,0x10);
  return param_1;
}
