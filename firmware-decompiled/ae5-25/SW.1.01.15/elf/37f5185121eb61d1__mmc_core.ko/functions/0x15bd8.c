// 功能：实现 mmc_ssr_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x%…"，读写参数对象字段，返回处理结果。
// 名称：mmc_ssr_show
// 地址：0x15bd8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_ssr_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x\n",
          *(uint *)(param_1 + 0x188),*(uint *)(param_1 + 0x18c),*(uint *)(param_1 + 400),
          *(uint *)(param_1 + 0x194),*(uint *)(param_1 + 0x198),*(uint *)(param_1 + 0x19c),
          *(uint *)(param_1 + 0x1a0),*(uint *)(param_1 + 0x1a4),*(uint *)(param_1 + 0x1a8),
          *(uint *)(param_1 + 0x1ac),*(uint *)(param_1 + 0x1b0),*(uint *)(param_1 + 0x1b4),
          *(uint *)(param_1 + 0x1b8),*(uint *)(param_1 + 0x1bc),*(uint *)(param_1 + 0x1c0),
          *(uint *)(param_1 + 0x1c4));
  return 0x81;
}
