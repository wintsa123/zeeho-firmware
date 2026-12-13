// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00019c48
// 地址：0x19c48
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_00019c48(void *param_1)

{
  FUN_00019c2c();
  operator_delete(param_1,0x28);
  return param_1;
}
