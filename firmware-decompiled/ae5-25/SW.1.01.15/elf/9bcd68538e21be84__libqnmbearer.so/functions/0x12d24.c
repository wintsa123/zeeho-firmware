// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00012d24
// 地址：0x12d24
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void * FUN_00012d24(void *param_1)

{
  FUN_00012cfc();
  operator_delete(param_1);
  return param_1;
}
