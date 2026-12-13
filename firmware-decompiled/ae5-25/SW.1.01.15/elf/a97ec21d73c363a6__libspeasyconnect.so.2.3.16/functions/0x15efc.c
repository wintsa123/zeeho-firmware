// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00015efc
// 地址：0x15efc
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_00015efc(void *param_1)

{
  FUN_00015edc();
  operator_delete(param_1,0x1c);
  return param_1;
}
