// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00016d20
// 地址：0x16d20
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_00016d20(void *param_1)

{
  FUN_00016b44();
  operator_delete(param_1,0x170);
  return param_1;
}
