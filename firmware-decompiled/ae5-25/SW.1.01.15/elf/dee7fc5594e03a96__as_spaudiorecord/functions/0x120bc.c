// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000120bc
// 地址：0x120bc
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

void * FUN_000120bc(void *param_1)

{
  operator_delete(param_1,0xc);
  return param_1;
}
