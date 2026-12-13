// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00017ac8
// 地址：0x17ac8
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_00017ac8(void *param_1)

{
  FUN_00017aa8();
  operator_delete(param_1,0x34);
  return param_1;
}
