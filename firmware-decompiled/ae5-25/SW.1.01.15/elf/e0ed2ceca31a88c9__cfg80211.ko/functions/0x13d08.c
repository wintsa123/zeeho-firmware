// 功能：实现 regulatory_hint：处理相关业务逻辑；调用 warn_slowpath_null、kmem_cache_alloc、get_wiphy_idx、FUN_00013c0c，使用字符串 "net/wireless/reg.c"，并访问全局量 DAT_00038910，根据条件分支处理。
// 名称：regulatory_hint
// 地址：0x13d08
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 regulatory_hint(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = (uint)(param_1 == 0);
  if (param_2 == (undefined1 *)0x0) {
    uVar4 = 1;
  }
  if (uVar4 != 0) {
    warn_slowpath_null("net/wireless/reg.c",0x958,param_3,(uint)(param_1 == 0),param_4);
    return 0xffffffea;
  }
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffffe;
  iVar2 = kmem_cache_alloc(_DAT_0003a210,0x24080c0);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  uVar3 = get_wiphy_idx(param_1);
  uVar1 = param_2[1];
  *(undefined1 *)(iVar2 + 0x14) = *param_2;
  *(undefined1 *)(iVar2 + 0x15) = uVar1;
  *(undefined4 *)(iVar2 + 0xc) = 2;
  DAT_00038910 = uVar4;
  *(undefined4 *)(iVar2 + 8) = uVar3;
  FUN_00013c0c(iVar2);
  return 0;
}
