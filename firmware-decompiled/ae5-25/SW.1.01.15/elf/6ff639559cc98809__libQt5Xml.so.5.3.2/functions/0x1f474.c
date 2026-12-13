// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001f474
// 地址：0x1f474
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_0001f474(void *param_1)

{
  FUN_0001f43e();
  operator_delete(param_1);
  return param_1;
}
