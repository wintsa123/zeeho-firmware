// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00017934
// 地址：0x17934
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void * FUN_00017934(void *param_1)

{
  FUN_00017900();
  operator_delete(param_1,0x40);
  return param_1;
}
