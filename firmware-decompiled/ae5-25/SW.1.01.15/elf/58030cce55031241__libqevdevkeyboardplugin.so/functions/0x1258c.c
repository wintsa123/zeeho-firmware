// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001258c
// 地址：0x1258c
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void * FUN_0001258c(void *param_1)

{
  FUN_00012500();
  operator_delete(param_1);
  return param_1;
}
