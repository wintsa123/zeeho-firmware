// 功能：批量归还未迁移的页：可移动页走 putback_movable_page，普通页按是否仍在 LRU 走 putback_lru_page，处理页锁与引用计数
// 名称：putback_movable_pages
// 地址：0xc048c5c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void putback_movable_pages(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  byte in_Q;
  uint in_cpsr;

  puVar7 = (uint *)*param_1;
  puVar3 = *(uint **)*param_1;
  while (param_1 != puVar7) {
    puVar11 = puVar7 + -5;
    puVar4 = (undefined4 *)puVar7[1];
    puVar3[1] = (uint)puVar4;
    *puVar4 = puVar3;
    *puVar7 = 0x100;
    puVar7[1] = 0x200;
    uVar6 = *puVar7;
    if ((puVar7[-4] & 3) == 2) {
      iVar8 = uVar6 << 0x1f;
      if (iVar8 < 0) {
        puVar10 = (uint *)(uVar6 - 1);
      }
      else {
        puVar10 = puVar11;
      }
      bVar1 = (iVar8 < 0) << 4 | (iVar8 == 0) << 3 | ((uVar6 & 2) != 0) << 2 | in_Q;
      disableIRQinterrupts();
      uVar5 = *puVar10;
      *puVar10 = uVar5 | 1;
      uVar6 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      in_cpsr = uVar6;
      if ((int)(uVar5 << 0x1f) < 0) {
        __lock_page(puVar11,(uint)bVar1 << 0x1b,uVar5,puVar10,param_4);
        in_cpsr = uVar6;
      }
      iVar8 = PageMovable(puVar11);
      if (iVar8 == 0) {
        *puVar11 = *puVar11 & 0xfffdffff;
      }
      else {
        putback_movable_page(puVar11);
      }
      unlock_page(puVar11);
      if ((int)(*puVar7 << 0x1f) < 0) {
        puVar11 = (uint *)(*puVar7 - 1);
      }
      puVar7 = puVar11 + 4;
      HintPreloadData(puVar7);
      do {
        ExclusiveAccess(puVar7);
        uVar6 = *puVar7;
        bVar2 = (bool)hasExclusiveAccess(puVar7);
      } while (!bVar2);
      *puVar7 = uVar6 - 1;
      if (uVar6 - 1 == 0) {
        __put_page(puVar11);
      }
    }
    else {
      if ((int)(uVar6 << 0x1f) < 0) {
        puVar7 = (uint *)(uVar6 - 1);
      }
      else {
        puVar7 = puVar11;
      }
      iVar8 = (~(*puVar7 >> 0x12) & 1) + 0x1a1;
      piVar9 = &DAT_c0833eb8 + iVar8;
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = *piVar9 + -1;
      piVar9 = (int *)(iVar8 * 4 + -0x3f7be2c0);
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = *piVar9 + -1;
      putback_lru_page(puVar11);
    }
    puVar7 = puVar3;
    puVar3 = (uint *)*puVar3;
  }
  return;
}
