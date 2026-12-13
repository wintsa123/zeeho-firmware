// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00029b08
// 地址：0x29b08
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_00029b08(void *param_1)

{
  FUN_00029ad0();
  operator_delete(param_1,0x24);
  return param_1;
}
