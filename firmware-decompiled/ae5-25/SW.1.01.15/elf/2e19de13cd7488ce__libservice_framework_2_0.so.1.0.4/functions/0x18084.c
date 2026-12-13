// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00018084
// 地址：0x18084
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void * FUN_00018084(void *param_1)

{
  FUN_00018060();
  operator_delete(param_1,0x1c);
  return param_1;
}
