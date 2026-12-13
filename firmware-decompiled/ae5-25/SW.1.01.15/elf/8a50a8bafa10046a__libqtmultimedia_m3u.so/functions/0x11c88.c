// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00011c88
// 地址：0x11c88
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

void * FUN_00011c88(void *param_1)

{
  FUN_00011c40();
  operator_delete(param_1);
  return param_1;
}
