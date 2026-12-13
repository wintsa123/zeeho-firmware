// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00012b00
// 地址：0x12b00
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void * FUN_00012b00(void *param_1)

{
  FUN_00012ad0();
  operator_delete(param_1);
  return param_1;
}
