// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000196bc
// 地址：0x196bc
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_000196bc(void *param_1)

{
  FUN_0001969c();
  operator_delete(param_1,0x20);
  return param_1;
}
