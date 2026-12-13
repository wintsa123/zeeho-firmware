// 功能：功能未能确认；可见对 rb_first、__udivsi3 的调用。
// 名称：regcache_rbtree_sync
// 地址：0xc058f13c
// 组件：Linux
// 反编译器：Ghidra 12.2

void regcache_rbtree_sync(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;

  iVar1 = rb_first(*(undefined4 *)(param_1 + 0x108));
  if (iVar1 != 0) {
    do {
      uVar3 = *(uint *)(iVar1 + -8);
      iVar5 = *(int *)(iVar1 + -4);
      iVar2 = *(int *)(param_1 + 0xdc);
      uVar4 = iVar2 * (iVar5 + -1) + uVar3;
      if (param_3 < uVar3) break;
      if (param_2 <= uVar4) {
        uVar6 = 0;
        if (uVar3 < param_2) {
          uVar6 = __udivsi3(param_2 - uVar3,iVar2);
        }
        if (param_3 < uVar4) {
          iVar5 = __udivsi3(param_3 - uVar3,iVar2);
          iVar5 = iVar5 + 1;
        }
        iVar5 = regcache_sync_block(param_1,*(undefined4 *)(iVar1 + -0x10),
                                    *(undefined4 *)(iVar1 + -0xc),uVar3,uVar6,iVar5);
        if (iVar5 != 0) {
          return;
        }
      }
      iVar1 = rb_next(iVar1);
    } while (iVar1 != 0);
  }
  regmap_async_complete(param_1);
  return;
}
