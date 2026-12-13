// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00015e38
// 地址：0x15e38
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_00015e38(void *param_1)

{
  FUN_00015e1c();
  operator_delete(param_1,0x20);
  return param_1;
}
