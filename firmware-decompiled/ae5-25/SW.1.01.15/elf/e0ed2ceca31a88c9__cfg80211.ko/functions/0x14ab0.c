// 功能：实现 wiphy_apply_custom_regulatory：处理相关业务逻辑；调用 warn_slowpath_fmt、FUN_000149f4、warn_slowpath_null，使用字符串 "net/wireless/reg.c"，根据条件分支处理，包含循环遍历。
// 名称：wiphy_apply_custom_regulatory
// 地址：0x14ab0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void wiphy_apply_custom_regulatory
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  int iVar5;

  uVar1 = *(uint *)(param_1 + 0x28);
  if (-1 < (int)(uVar1 << 0x1f)) {
    warn_slowpath_fmt("net/wireless/reg.c",0x707,"wiphy should have REGULATORY_CUSTOM_REG\n",uVar1,
                      param_4);
    uVar1 = *(uint *)(param_1 + 0x28);
  }
  iVar5 = 0;
  *(uint *)(param_1 + 0x28) = uVar1 | 1;
  puVar3 = (undefined4 *)(param_1 + 0xc4);
  do {
    puVar4 = puVar3 + 1;
    piVar2 = (int *)*puVar3;
    if (piVar2 != (int *)0x0) {
      uVar1 = 0;
      if (piVar2[3] != 0) {
        do {
          FUN_000149f4(param_1,uVar1 * 0x34 + *piVar2,param_2);
          uVar1 = uVar1 + 1;
        } while (uVar1 < (uint)piVar2[3]);
      }
      iVar5 = iVar5 + 1;
    }
    puVar3 = puVar4;
  } while (puVar4 != (undefined4 *)(param_1 + 0xd0));
  if (iVar5 == 0) {
    warn_slowpath_null("net/wireless/reg.c",0x716);
    return;
  }
  return;
}
