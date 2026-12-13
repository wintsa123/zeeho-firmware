// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_4157a5ac
// 地址：0x4157a5ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_4157a5ac(void *param_1)

{
  FUN_4157a4b4();
  operator_delete(param_1);
  return param_1;
}
