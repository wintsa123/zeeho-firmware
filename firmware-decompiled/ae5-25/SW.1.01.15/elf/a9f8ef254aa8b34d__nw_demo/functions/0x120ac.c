// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000120ac
// 地址：0x120ac
// 组件：nw_demo
// 反编译器：Ghidra 12.2

void * FUN_000120ac(void *param_1)

{
  FUN_00012078();
  operator_delete(param_1,0x14);
  return param_1;
}
