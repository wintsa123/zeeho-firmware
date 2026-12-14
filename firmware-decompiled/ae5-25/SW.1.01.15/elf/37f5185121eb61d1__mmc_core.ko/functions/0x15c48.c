// 功能：实现 mmc_scr_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%08x%08x "，读写参数对象字段，返回处理结果。
// 名称：mmc_scr_show
// 地址：0x15c48
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_scr_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%08x%08x\n",*(uint *)(param_1 + 0x180),*(uint *)(param_1 + 0x184));
  return 0x11;
}
