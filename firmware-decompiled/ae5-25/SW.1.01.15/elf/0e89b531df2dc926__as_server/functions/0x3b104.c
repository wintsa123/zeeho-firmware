// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0003b104
// 地址：0x3b104
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_0003b104(void *param_1)

{
  FUN_0003b0c8();
  operator_delete(param_1,0x68);
  return param_1;
}
