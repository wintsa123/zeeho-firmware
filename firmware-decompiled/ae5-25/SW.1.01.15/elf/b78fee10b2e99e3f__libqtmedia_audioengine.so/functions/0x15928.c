// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00015928
// 地址：0x15928
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void * FUN_00015928(void *param_1)

{
  FUN_000158ee();
  operator_delete(param_1);
  return param_1;
}
