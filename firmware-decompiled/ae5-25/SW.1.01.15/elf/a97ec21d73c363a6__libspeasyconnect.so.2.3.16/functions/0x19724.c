// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00019724
// 地址：0x19724
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_00019724(void *param_1)

{
  FUN_00019704();
  operator_delete(param_1,0x2c);
  return param_1;
}
