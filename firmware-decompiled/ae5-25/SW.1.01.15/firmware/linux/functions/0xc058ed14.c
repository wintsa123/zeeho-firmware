// 功能：按寄存器逐个同步缓存：跳过 volatile 与不可写项，检查 needs_sync 后用 _regmap_write 回写。
// 名称：regcache_default_sync
// 地址：0xc058ed14
// 组件：Linux
// 反编译器：Ghidra 12.2

int regcache_default_sync(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 auStack_24 [2];

  if (param_2 <= param_3) {
    do {
      iVar1 = regmap_volatile(param_1,param_2);
      if (iVar1 == 0) {
        iVar1 = regmap_writeable(param_1,param_2);
        if (iVar1 != 0) {
          iVar1 = regcache_read(param_1,param_2,auStack_24);
          if (iVar1 != 0) {
            return iVar1;
          }
          if ((*(char *)(param_1 + 0x10d) == '\0') ||
             (iVar1 = regcache_reg_needs_sync_part_0(param_1,param_2,auStack_24[0]), iVar1 != 0)) {
            *(undefined1 *)(param_1 + 0xfd) = 1;
            iVar1 = _regmap_write(param_1,param_2,auStack_24[0]);
            *(undefined1 *)(param_1 + 0xfd) = 0;
            if (iVar1 != 0) {
              dev_err(*(undefined4 *)(param_1 + 0x1c),"Unable to sync register %#x. %d\n",param_2,
                      iVar1);
              return iVar1;
            }
          }
        }
      }
      param_2 = param_2 + *(int *)(param_1 + 0xdc);
    } while (param_2 <= param_3);
  }
  return 0;
}
