// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000136f4
// 地址：0x136f4
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

void * FUN_000136f4(void *param_1)

{
  FUN_000136d4();
  operator_delete(param_1);
  return param_1;
}
