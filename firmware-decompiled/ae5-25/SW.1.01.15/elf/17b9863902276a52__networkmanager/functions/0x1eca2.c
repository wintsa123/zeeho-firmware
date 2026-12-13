// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001eca2
// 地址：0x1eca2
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void * FUN_0001eca2(void *param_1)

{
  operator_delete(param_1,8);
  return param_1;
}
