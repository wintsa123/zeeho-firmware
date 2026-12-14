// 功能：xt limit match 的 checkentry：把配置的 average/burst（支持秒/分/时/天单位换算）转换为内部 token bucket 速率并校验上界，分配限速状态（kmem_cache_alloc(_DAT_c08424ac)）并初始化 credit/burst 与当前时间，返回 0 或 -ENOMEM/-ENOTSUPP。
// 名称：limit_mt_check
// 地址：0xc064f03c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 limit_mt_check(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;

  puVar4 = *(uint **)(param_1 + 0x10);
  uVar3 = puVar4[1];
  uVar1 = param_4;
  if (uVar3 != 0) {
    uVar5 = *puVar4;
    uVar1 = uVar5 * uVar3;
    if (uVar1 < 0x28f5d) {
      uVar1 = (uVar1 * 0x6400) / 10000;
    }
    else {
      uVar1 = (uVar1 / 10000) * 0x6400;
    }
    if (uVar5 < 0x28f5d) {
      uVar5 = (uVar5 * 0x6400) / 10000;
    }
    else {
      uVar5 = (uVar5 / 10000) * 0x6400;
    }
    if (uVar5 <= uVar1) {
      puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
      if (puVar2 == (undefined4 *)0x0) {
        return 0xfffffff4;
      }
      puVar4[6] = (uint)puVar2;
      *puVar2 = 0xffff8ad0;
      uVar1 = puVar4[1] * *puVar4;
      if (uVar1 < 0x28f5d) {
        uVar1 = (uVar1 * 0x6400) / 10000;
      }
      else {
        uVar1 = (uVar1 / 10000) * 0x6400;
      }
      puVar2[1] = uVar1;
      if (puVar4[5] == 0) {
        uVar3 = *puVar4;
        puVar4[4] = uVar1;
        if (uVar3 < 0x28f5d) {
          uVar1 = (uVar3 * 0x6400) / 10000;
        }
        else {
          uVar1 = (uVar3 / 10000) * 0x6400;
        }
        puVar4[5] = uVar1;
      }
      return 0;
    }
  }
  printk(&DAT_c0786364,*puVar4,uVar3,uVar1,param_4);
  return 0xffffffde;
}
