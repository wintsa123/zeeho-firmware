// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：dev_show
// 地址：0xc0582f24
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%u:%u\n",*(uint *)(param_1 + 0x100) >> 0x14,*(uint *)(param_1 + 0x100) & 0xfffff)
  ;
  return;
}
