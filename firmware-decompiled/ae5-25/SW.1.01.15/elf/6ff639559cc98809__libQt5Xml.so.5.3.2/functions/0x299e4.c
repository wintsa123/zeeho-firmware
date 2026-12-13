// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000299e4
// 地址：0x299e4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_000299e4(void *param_1)

{
  FUN_000299c4();
  operator_delete(param_1);
  return param_1;
}
