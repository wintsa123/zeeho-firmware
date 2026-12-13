// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：queue_max_segment_size_show
// 地址：0xc051d1d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int queue_max_segment_size_show(int param_1,char *param_2)

{
  int iVar1;

  if (*(char *)(param_1 + 0x33e) == '\0') {
    sprintf(param_2,"%lu\n",0x1000);
    return 5;
  }
  iVar1 = sprintf(param_2,"%lu\n",*(ulong *)(param_1 + 0x30c));
  return iVar1;
}
