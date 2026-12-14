// 功能：shrinker 回收核心：遍历 shrinker 链表，按下压量计算扫描对象数并调用 shrink_slab 回调，带 trylock 重试。
// 名称：shrink_slab.part.0
// 地址：0xc046d790
// 组件：Linux
// 反编译器：Ghidra 12.2

int shrink_slab_part_0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint extraout_r2;
  uint *puVar8;
  undefined4 *puVar9;
  uint extraout_r3;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  bool bVar16;
  int iStack_54;
  uint uStack_50;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;

  if (param_3 == 0) {
    param_3 = 0x20;
  }
  iVar1 = down_read_trylock(&DAT_c081896c);
  if (iVar1 == 0) {
    _cond_resched();
    return 1;
  }
  if ((undefined4 **)DAT_c0818978 == &DAT_c0818978) {
    iStack_54 = 0;
  }
  else {
    iStack_54 = 0;
    puVar9 = DAT_c0818978;
    do {
      puVar15 = puVar9 + -5;
      uStack_34 = 0;
      bVar16 = (puVar9[-1] & 1) != 0;
      if (bVar16) {
        iVar1 = param_2;
      }
      else {
        iVar1 = 0;
      }
      uStack_2c = 0;
      uVar11 = puVar9[-2];
      iStack_30 = param_2;
      if (!bVar16) {
        iStack_30 = 0;
      }
      if (uVar11 == 0) {
        uVar11 = 0x80;
      }
      uStack_38 = param_1;
      uVar2 = (*(code *)*puVar15)(puVar15,&uStack_38);
      if (uVar2 != 0) {
        puVar8 = (uint *)(puVar9[2] + iVar1 * 4);
        HintPreloadData(puVar8);
        do {
          ExclusiveAccess(puVar8);
          uStack_50 = *puVar8;
          bVar16 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar16);
        *puVar8 = 0;
        uVar3 = __udivsi3(param_3 << 2,puVar9[-3]);
        uVar4 = (undefined4)((ulonglong)uVar3 * (ulonglong)uVar2);
        iVar10 = uVar3 * ((int)uVar2 >> 0x1f) + (int)((ulonglong)uVar3 * (ulonglong)uVar2 >> 0x20);
        if (iVar10 == 0) {
          uVar13 = 0;
          uVar3 = __udivsi3(uVar4,param_4 + 1);
        }
        else {
          __do_div64(uVar4,iVar10);
          uVar3 = extraout_r2;
          uVar13 = extraout_r3;
        }
        uVar5 = uStack_50 + uVar3;
        if ((int)uVar5 < 0) {
          printk(&DAT_c0752a14,puVar9[-4],uVar5);
          uVar5 = uVar2;
        }
        else {
          uStack_50 = uVar5;
        }
        uVar7 = uVar2 + 3 & (int)uVar2 >> 0x20;
        if (uVar2 < 0xfffffffd) {
          uVar7 = uVar2;
        }
        bVar16 = (uint)((int)uVar7 >> 0x1f) <= uVar13;
        if (uVar13 == (int)uVar7 >> 0x1f) {
          bVar16 = (uint)((int)uVar7 >> 2) <= uVar3;
        }
        if ((!bVar16) && ((int)uVar2 / 2 <= (int)uVar5)) {
          uVar5 = (int)uVar2 / 2;
        }
        iVar10 = 0;
        uVar3 = uVar2;
        if ((int)uVar11 <= (int)uVar2) {
          uVar3 = uVar11;
        }
        uVar13 = uVar2 * 2;
        if ((int)uVar5 <= (int)(uVar2 * 2)) {
          uVar13 = uVar5;
        }
        if ((int)uVar3 <= (int)uVar13) {
          iVar12 = 0;
          do {
            uVar2 = uVar13;
            if ((int)uVar11 <= (int)uVar13) {
              uVar2 = uVar11;
            }
            uVar13 = uVar13 - uVar2;
            uStack_34 = uVar2;
            iVar6 = (*(code *)puVar9[-4])(puVar15,&uStack_38);
            if (iVar6 == -1) break;
            iVar12 = iVar12 + iVar6;
            _cond_resched();
            iVar10 = iVar10 + uVar2;
          } while ((int)uVar3 <= (int)uVar13);
          iStack_54 = iStack_54 + iVar12;
        }
        if ((iVar10 <= (int)uStack_50) && (0 < (int)(uStack_50 - iVar10))) {
          piVar14 = (int *)(iVar1 * 4 + puVar9[2]);
          HintPreloadData(piVar14);
          do {
            ExclusiveAccess(piVar14);
            bVar16 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar16);
          *piVar14 = *piVar14 + (uStack_50 - iVar10);
        }
      }
      puVar9 = (undefined4 *)*puVar9;
    } while ((undefined4 **)puVar9 != &DAT_c0818978);
  }
  up_read(&DAT_c081896c);
  _cond_resched();
  return iStack_54;
}
