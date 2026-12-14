// 功能：实现 mmc_csd_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%08x%08x%08x%08x "，读写参数对象字段，返回处理结果。
// 名称：mmc_csd_show
// 地址：0x15c68
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_csd_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%08x%08x%08x%08x\n",*(uint *)(param_1 + 0x170),*(uint *)(param_1 + 0x174),
          *(uint *)(param_1 + 0x178),*(uint *)(param_1 + 0x17c));
  return 0x21;
}
