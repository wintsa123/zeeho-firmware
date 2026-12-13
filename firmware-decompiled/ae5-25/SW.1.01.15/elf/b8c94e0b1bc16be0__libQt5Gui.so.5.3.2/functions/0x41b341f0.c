// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_41b341f0
// 地址：0x41b341f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41b341f0(void *param_1)

{
  FUN_41b341d8();
  operator_delete(param_1);
  return param_1;
}
