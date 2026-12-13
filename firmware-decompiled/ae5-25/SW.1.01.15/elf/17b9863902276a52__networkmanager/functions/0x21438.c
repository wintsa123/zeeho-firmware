// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00021438
// 地址：0x21438
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void * FUN_00021438(void *param_1)

{
  FUN_00021330();
  operator_delete(param_1,0xcc);
  return param_1;
}
