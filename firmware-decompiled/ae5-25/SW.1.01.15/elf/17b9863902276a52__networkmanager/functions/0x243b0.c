// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000243b0
// 地址：0x243b0
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void * FUN_000243b0(void *param_1)

{
  FUN_00024350();
  operator_delete(param_1,8);
  return param_1;
}
