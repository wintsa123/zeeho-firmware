// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00018938
// 地址：0x18938
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_00018938(void *param_1)

{
  FUN_0001891c();
  operator_delete(param_1,0x28);
  return param_1;
}
