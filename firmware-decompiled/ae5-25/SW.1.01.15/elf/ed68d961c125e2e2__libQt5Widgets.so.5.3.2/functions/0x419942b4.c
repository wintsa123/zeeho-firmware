// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_419942b4
// 地址：0x419942b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_419942b4(void *param_1)

{
  FUN_4199426c();
  operator_delete(param_1);
  return param_1;
}
