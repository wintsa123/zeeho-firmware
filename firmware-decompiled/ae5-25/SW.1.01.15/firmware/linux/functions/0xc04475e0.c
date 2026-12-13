// 功能：功能未能确认；可见对 thread_group_cputime、ExclusiveAccess 的调用。
// 名称：thread_group_cputimer
// 地址：0xc04475e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void thread_group_cputimer(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  uint *puVar8;
  bool bVar9;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;

  iVar7 = *(int *)(param_1 + 0x338);
  if (*(char *)(iVar7 + 0xe0) == '\0') {
    thread_group_cputime(param_1,&uStack_38);
    puVar8 = (uint *)(iVar7 + 200);
    do {
      ExclusiveAccess(puVar8);
      uVar1 = *puVar8;
      uVar4 = *(uint *)(iVar7 + 0xcc);
      bVar9 = uStack_34 <= uVar4;
      if (uVar4 == uStack_34) {
        bVar9 = uStack_38 <= uVar1;
      }
      if (bVar9) break;
      HintPreloadData(puVar8);
      do {
        ExclusiveAccess(puVar8);
        uVar2 = *puVar8;
        uVar5 = *(uint *)(iVar7 + 0xcc);
        bVar9 = false;
        if (uVar2 == uVar1 && uVar5 == uVar4) {
          bVar6 = (bool)hasExclusiveAccess(puVar8);
          bVar9 = true;
          if (bVar6) {
            bVar9 = false;
            *puVar8 = uStack_38;
            *(uint *)(iVar7 + 0xcc) = uStack_34;
          }
        }
      } while (bVar9);
    } while (uVar4 != uVar5 || uVar1 != uVar2);
    puVar8 = (uint *)(iVar7 + 0xd0);
    do {
      ExclusiveAccess(puVar8);
      uVar1 = *puVar8;
      uVar4 = *(uint *)(iVar7 + 0xd4);
      bVar9 = uStack_2c <= uVar4;
      if (uVar4 == uStack_2c) {
        bVar9 = uStack_30 <= uVar1;
      }
      if (bVar9) break;
      HintPreloadData(puVar8);
      do {
        ExclusiveAccess(puVar8);
        uVar2 = *puVar8;
        uVar5 = *(uint *)(iVar7 + 0xd4);
        bVar9 = false;
        if (uVar2 == uVar1 && uVar5 == uVar4) {
          bVar6 = (bool)hasExclusiveAccess(puVar8);
          bVar9 = true;
          if (bVar6) {
            bVar9 = false;
            *puVar8 = uStack_30;
            *(uint *)(iVar7 + 0xd4) = uStack_2c;
          }
        }
      } while (bVar9);
    } while (uVar4 != uVar5 || uVar1 != uVar2);
    puVar8 = (uint *)(iVar7 + 0xd8);
    do {
      ExclusiveAccess(puVar8);
      uVar1 = *puVar8;
      uVar4 = *(uint *)(iVar7 + 0xdc);
      bVar9 = uStack_24 <= uVar4;
      if (uVar4 == uStack_24) {
        bVar9 = uStack_28 <= uVar1;
      }
      if (bVar9) break;
      HintPreloadData(puVar8);
      do {
        ExclusiveAccess(puVar8);
        uVar2 = *puVar8;
        uVar5 = *(uint *)(iVar7 + 0xdc);
        bVar9 = false;
        if (uVar2 == uVar1 && uVar5 == uVar4) {
          bVar6 = (bool)hasExclusiveAccess(puVar8);
          bVar9 = true;
          if (bVar6) {
            bVar9 = false;
            *puVar8 = uStack_28;
            *(uint *)(iVar7 + 0xdc) = uStack_24;
          }
        }
      } while (bVar9);
    } while (uVar4 != uVar5 || uVar1 != uVar2);
    *(undefined1 *)(iVar7 + 0xe0) = 1;
  }
  ExclusiveAccess((undefined4 *)(iVar7 + 200));
  uVar3 = *(undefined4 *)(iVar7 + 0xcc);
  *param_2 = *(undefined4 *)(iVar7 + 200);
  param_2[1] = uVar3;
  ExclusiveAccess((undefined4 *)(iVar7 + 0xd0));
  uVar3 = *(undefined4 *)(iVar7 + 0xd4);
  param_2[2] = *(undefined4 *)(iVar7 + 0xd0);
  param_2[3] = uVar3;
  ExclusiveAccess((undefined4 *)(iVar7 + 0xd8));
  uVar3 = *(undefined4 *)(iVar7 + 0xdc);
  param_2[4] = *(undefined4 *)(iVar7 + 0xd8);
  param_2[5] = uVar3;
  return;
}
