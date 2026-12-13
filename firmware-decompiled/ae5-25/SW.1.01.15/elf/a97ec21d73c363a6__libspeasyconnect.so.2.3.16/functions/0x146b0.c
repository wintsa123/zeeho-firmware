// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000146b0
// 地址：0x146b0
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_000146b0(void *param_1)

{
  FUN_00014680();
  operator_delete(param_1,0x1c);
  return param_1;
}
