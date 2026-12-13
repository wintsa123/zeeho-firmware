// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：provisioning_mode_show
// 地址：0xc059fa18
// 组件：Linux
// 反编译器：Ghidra 12.2

void provisioning_mode_show(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%s\n",(&PTR_DAT_c06ef370)[*(byte *)(param_1 + 0x173)]);
  return;
}
