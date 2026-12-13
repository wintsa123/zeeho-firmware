// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00014d40
// 地址：0x14d40
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void * FUN_00014d40(void *param_1)

{
  FUN_00014cf0();
  operator_delete(param_1);
  return param_1;
}
