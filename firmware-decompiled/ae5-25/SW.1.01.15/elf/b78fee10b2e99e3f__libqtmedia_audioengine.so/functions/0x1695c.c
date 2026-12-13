// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001695c
// 地址：0x1695c
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void * FUN_0001695c(void *param_1)

{
  FUN_0001692c();
  operator_delete(param_1);
  return param_1;
}
