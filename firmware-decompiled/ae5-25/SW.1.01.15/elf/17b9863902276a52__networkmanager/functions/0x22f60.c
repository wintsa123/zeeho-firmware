// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00022f60
// 地址：0x22f60
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void * FUN_00022f60(void *param_1)

{
  FUN_00022f38();
  operator_delete(param_1,0x14);
  return param_1;
}
