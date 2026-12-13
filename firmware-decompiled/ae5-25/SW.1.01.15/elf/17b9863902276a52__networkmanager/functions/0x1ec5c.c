// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001ec5c
// 地址：0x1ec5c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void * FUN_0001ec5c(void *param_1)

{
  operator_delete(param_1,8);
  return param_1;
}
