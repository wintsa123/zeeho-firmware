// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00024594
// 地址：0x24594
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_00024594(void *param_1)

{
  FUN_00024564();
  operator_delete(param_1,0x10);
  return param_1;
}
