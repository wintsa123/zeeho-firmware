// 功能：功能未能确认；可见将 param_1 写入 param_1 偏移 4 处的操作。
// 名称：_rtw_init_listhead
// 地址：0x67504
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_init_listhead(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}
