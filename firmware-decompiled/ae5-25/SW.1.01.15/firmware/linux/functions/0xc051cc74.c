// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：queue_discard_zeroes_data_show
// 地址：0xc051cc74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 queue_discard_zeroes_data_show(int param_1,char *param_2)

{
  ulong param2;

  param2 = 0;
  if (*(int *)(param_1 + 0x324) != 0) {
    param2 = (ulong)(*(char *)(param_1 + 0x33f) == '\x01');
  }
  sprintf(param_2,"%lu\n",param2);
  return 2;
}
