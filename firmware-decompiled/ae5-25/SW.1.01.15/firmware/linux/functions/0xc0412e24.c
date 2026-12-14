// 功能：uprobe xol 访问后的缓存同步：存在指令别名时走 flush_icache_alias，否则用 v7_coherent_user_range 刷新用户 I-cache
// 名称：flush_uprobe_xol_access
// 地址：0xc0412e24
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void flush_uprobe_xol_access(int param_1,undefined4 param_2,int param_3,int param_4)

{
  if (DAT_c0800818 << 0x1b < 0) {
    flush_icache_alias(param_1 - _DAT_c08424f8 >> 5,param_2,param_4);
    return;
  }
  v7_coherent_user_range(param_3,param_3 + param_4);
  return;
}
