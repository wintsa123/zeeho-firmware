// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_4198ea30
// 地址：0x4198ea30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_4198ea30(void *param_1)

{
  FUN_4198ea10();
  operator_delete(param_1);
  return param_1;
}
