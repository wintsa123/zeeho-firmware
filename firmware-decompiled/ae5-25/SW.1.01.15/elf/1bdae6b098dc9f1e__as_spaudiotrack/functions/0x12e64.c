// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00012e64
// 地址：0x12e64
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

void * FUN_00012e64(void *param_1)

{
  FUN_00012e44();
  operator_delete(param_1,0x104);
  return param_1;
}
