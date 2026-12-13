// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001409c
// 地址：0x1409c
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

void * FUN_0001409c(void *param_1)

{
  FUN_00014078(param_1);
  operator_delete(param_1,4);
  return param_1;
}
