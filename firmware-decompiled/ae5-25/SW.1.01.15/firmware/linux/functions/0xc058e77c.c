// 功能：切换 cache_only 模式：为真时所有访问只走缓存，不访问硬件。
// 名称：regcache_cache_only
// 地址：0xc058e77c
// 组件：Linux
// 反编译器：Ghidra 12.2

void regcache_cache_only(int param_1,byte param_2)

{
  (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
  if ((param_2 & *(byte *)(param_1 + 0xfd)) == 0) {
    *(byte *)(param_1 + 0xfc) = param_2;
                    /* WARNING: Could not recover jumptable at 0xc058e79c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
    return;
  }
  warn_slowpath_null("drivers/base/regmap/regcache.c",500);
  *(byte *)(param_1 + 0xfc) = param_2;
                    /* WARNING: Could not recover jumptable at 0xc058e7ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
  return;
}
