// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00011df4
// 地址：0x11df4
// 组件：libqico.so
// 反编译器：Ghidra 12.2

void * FUN_00011df4(void *param_1)

{
  FUN_00011dd2();
  operator_delete(param_1);
  return param_1;
}
