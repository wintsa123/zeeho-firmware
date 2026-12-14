// 功能：实现 mmc_cid_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%08x%08x%08x%08x "，读写参数对象字段，返回处理结果。
// 名称：mmc_cid_show
// 地址：0x15c98
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_cid_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%08x%08x%08x%08x\n",*(uint *)(param_1 + 0x160),*(uint *)(param_1 + 0x164),
          *(uint *)(param_1 + 0x168),*(uint *)(param_1 + 0x16c));
  return 0x21;
}
