// 功能：功能未能确认；可见对 rb_first、__udivsi3 的调用。
// 名称：regcache_rbtree_drop
// 地址：0xc058f0bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regcache_rbtree_drop(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar1 = rb_first(*(undefined4 *)(param_1 + 0x108));
  if (iVar1 != 0) {
    do {
      uVar3 = *(uint *)(iVar1 + -8);
      iVar5 = *(int *)(iVar1 + -4);
      iVar2 = *(int *)(param_1 + 0xdc);
      uVar4 = iVar2 * (iVar5 + -1) + uVar3;
      if (param_3 < uVar3) {
        return 0;
      }
      if (param_2 <= uVar4) {
        iVar6 = 0;
        if (uVar3 < param_2) {
          iVar6 = __udivsi3(param_2 - uVar3,iVar2);
        }
        if (param_3 < uVar4) {
          iVar5 = __udivsi3(param_3 - uVar3,iVar2);
          iVar5 = iVar5 + 1;
        }
        bitmap_clear(*(undefined4 *)(iVar1 + -0xc),iVar6,iVar5 - iVar6);
      }
      iVar1 = rb_next(iVar1);
    } while (iVar1 != 0);
  }
  return 0;
}
