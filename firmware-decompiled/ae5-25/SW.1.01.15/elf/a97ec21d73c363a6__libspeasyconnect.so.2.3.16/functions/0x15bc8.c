// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00015bc8
// 地址：0x15bc8
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_00015bc8(void *param_1)

{
  FUN_00015bac();
  operator_delete(param_1,0x20);
  return param_1;
}
