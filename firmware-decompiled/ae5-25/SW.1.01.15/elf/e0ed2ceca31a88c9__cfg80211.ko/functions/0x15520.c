// 功能：实现 regulatory_hint_country_ie：处理相关业务逻辑；调用 kmem_cache_alloc、get_wiphy_idx、FUN_00013c0c、kfree，操作全局量 DAT_00038910，根据条件分支处理，读写参数对象字段。
// 名称：regulatory_hint_country_ie
// 地址：0x15520
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void regulatory_hint_country_ie
               (undefined4 param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;

  uVar5 = param_4 & 1;
  if (param_4 < 6) {
    uVar5 = 1;
  }
  if ((uVar5 != 0) ||
     (iVar3 = kmem_cache_alloc(_DAT_0003a210,0x24080c0,param_3,&kmalloc_caches,param_4), iVar3 == 0)
     ) {
    return;
  }
  uVar2 = *param_3;
  uVar1 = param_3[1];
  if (param_3[2] == 'I') {
    uVar7 = 1;
  }
  else if (param_3[2] == 'O') {
    uVar7 = 2;
  }
  else {
    uVar7 = 0;
  }
  iVar6 = iVar3;
  if ((_LANCHOR0 != 0) && ((*(int *)(_LANCHOR0 + 0xc) != 3 || (*(int *)(_LANCHOR0 + 8) == -1)))) {
    uVar4 = get_wiphy_idx(param_1);
    *(undefined1 *)(iVar3 + 0x14) = uVar2;
    *(undefined1 *)(iVar3 + 0x15) = uVar1;
    *(undefined4 *)(iVar3 + 0x20) = uVar7;
    *(undefined4 *)(iVar3 + 0xc) = 3;
    DAT_00038910 = 0;
    *(undefined4 *)(iVar3 + 8) = uVar4;
    iVar6 = 0;
    FUN_00013c0c(iVar3);
  }
  kfree(iVar6);
  return;
}
