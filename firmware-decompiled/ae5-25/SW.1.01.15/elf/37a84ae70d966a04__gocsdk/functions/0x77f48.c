// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00077f48
// 地址：0x77f48
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_00077f48(void *param_1)

{
  operator_delete(param_1);
  return param_1;
}
