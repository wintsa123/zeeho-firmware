// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00051a2c
// 地址：0x51a2c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_00051a2c(void *param_1)

{
  FUN_000519e8();
  operator_delete(param_1);
  return param_1;
}
