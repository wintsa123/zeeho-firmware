// 功能：移动可重叠的内存区间（memmove）。
// 名称：_rtw_memmove
// 地址：0x689c6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_memmove(void *param_1,void *param_2,size_t param_3)

{
  memmove(param_1,param_2,param_3);
  return;
}
