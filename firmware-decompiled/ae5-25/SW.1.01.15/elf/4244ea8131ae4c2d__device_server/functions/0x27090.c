// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00027090
// 地址：0x27090
// 组件：device_server
// 反编译器：Ghidra 12.2

void * FUN_00027090(void *param_1)

{
  FUN_00027068();
  operator_delete(param_1,0x14);
  return param_1;
}
