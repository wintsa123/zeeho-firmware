// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_41907eec
// 地址：0x41907eec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41907eec(void *param_1)

{
  FUN_41907ecc();
  operator_delete(param_1);
  return param_1;
}
