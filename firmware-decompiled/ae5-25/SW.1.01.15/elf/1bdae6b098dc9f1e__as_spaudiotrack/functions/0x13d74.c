// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00013d74
// 地址：0x13d74
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

void * FUN_00013d74(void *param_1)

{
  FUN_00013d54();
  operator_delete(param_1,0x78);
  return param_1;
}
