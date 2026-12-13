// 功能：返回表达式 (param_2 & *(byte *)(*(int *)(param_1 + 0x44f0) + 0x123f1)) != 0 的值。
// 名称：hal_chk_wl_func
// 地址：0x9822c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool hal_chk_wl_func(int param_1,byte param_2)

{
  return (param_2 & *(byte *)(*(int *)(param_1 + 0x44f0) + 0x123f1)) != 0;
}
