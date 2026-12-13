// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000138e4
// 地址：0x138e4
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

void * FUN_000138e4(void *param_1)

{
  FUN_00013888();
  operator_delete(param_1);
  return param_1;
}
