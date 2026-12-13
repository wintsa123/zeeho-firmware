// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001ad34
// 地址：0x1ad34
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void * FUN_0001ad34(void *param_1)

{
  FUN_0001ad1c();
  operator_delete(param_1);
  return param_1;
}
