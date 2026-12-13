// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00018848
// 地址：0x18848
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_00018848(void *param_1)

{
  FUN_0001882c();
  operator_delete(param_1,0x10);
  return param_1;
}
