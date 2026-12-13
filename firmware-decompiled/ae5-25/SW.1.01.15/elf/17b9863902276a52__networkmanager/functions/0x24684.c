// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00024684
// 地址：0x24684
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void * FUN_00024684(void *param_1)

{
  FUN_0002465c();
  operator_delete(param_1,0x14);
  return param_1;
}
