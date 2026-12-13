// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001a488
// 地址：0x1a488
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void * FUN_0001a488(void *param_1)

{
  FUN_0001a3ec();
  operator_delete(param_1,0x88);
  return param_1;
}
