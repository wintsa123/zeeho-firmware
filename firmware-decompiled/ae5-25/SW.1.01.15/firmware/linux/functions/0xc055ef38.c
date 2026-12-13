// 功能：功能未能确认；可见对 con_do_clear_unimap、con_insert_unipair 的调用。
// 名称：con_set_default_unimap
// 地址：0xc055ef38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int con_set_default_unimap(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  byte *pbVar8;
  uint uVar9;
  undefined2 *puVar10;

  iVar4 = _DAT_c0848614;
  if (_DAT_c0848614 == 0) {
    iVar4 = con_do_clear_unimap();
    if (iVar4 == 0) {
      puVar10 = &DAT_c081e468;
      iVar5 = **(int **)(param_1 + 500);
      pbVar8 = &UNK_c081e6c7;
      do {
        pbVar1 = pbVar8 + 1;
        uVar9 = (uint)*pbVar1;
        if (uVar9 != 0) {
          uVar6 = uVar9;
          puVar7 = puVar10;
          do {
            iVar2 = con_insert_unipair(iVar5,*puVar7,(uint)(pbVar8 + 0x3f7e1939) & 0xffff);
            if (iVar2 != 0) {
              iVar4 = iVar2;
            }
            uVar6 = uVar6 - 1;
            puVar7 = puVar7 + 1;
          } while (uVar6 != 0);
          puVar10 = puVar10 + uVar9;
        }
        pbVar8 = pbVar1;
      } while (pbVar1 != &DAT_c081e7c7);
      iVar3 = con_unify_unimap(param_1,iVar5);
      iVar2 = 0;
      if (iVar3 == 0) {
        do {
          iVar3 = iVar2 + 1;
          set_inverse_transl(param_1,iVar5,iVar2);
          iVar2 = iVar3;
        } while (iVar3 != 4);
        set_inverse_trans_unicode_constprop_0(iVar5);
        _DAT_c0848614 = iVar5;
      }
      else {
        _DAT_c0848614 = **(int **)(param_1 + 500);
      }
    }
  }
  else {
    iVar5 = **(int **)(param_1 + 500);
    if (_DAT_c0848614 != iVar5) {
      *(int *)(_DAT_c0848614 + 0x80) = *(int *)(_DAT_c0848614 + 0x80) + 1;
      **(int **)(param_1 + 500) = iVar4;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x80) + -1;
        *(int *)(iVar5 + 0x80) = iVar4;
        if (iVar4 == 0) {
          con_release_unimap(iVar5);
          kfree(iVar5);
          return 0;
        }
      }
    }
    iVar4 = 0;
  }
  return iVar4;
}
