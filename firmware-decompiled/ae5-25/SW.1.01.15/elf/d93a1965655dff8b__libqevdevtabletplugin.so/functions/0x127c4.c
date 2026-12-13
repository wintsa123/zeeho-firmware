// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000127c4
// 地址：0x127c4
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

void * FUN_000127c4(void *param_1)

{
  FUN_00012778();
  operator_delete(param_1);
  return param_1;
}
