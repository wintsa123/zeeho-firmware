// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00012a68
// 地址：0x12a68
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

void * FUN_00012a68(void *param_1)

{
  operator_delete(param_1,0xc);
  return param_1;
}
