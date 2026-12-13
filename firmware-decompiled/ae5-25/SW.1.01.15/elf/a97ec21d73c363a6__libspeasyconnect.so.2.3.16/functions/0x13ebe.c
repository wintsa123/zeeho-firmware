// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00013ebe
// 地址：0x13ebe
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_00013ebe(void *param_1)

{
  FUN_00013e4c();
  operator_delete(param_1,0x48);
  return param_1;
}
