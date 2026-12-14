// 功能：设置用户提供的 Unicode 映射：console_lock 下读取 unipair 数组，清空旧 unimap、逐项插入并重建反查表，最终合并/释放旧表。
// 名称：con_set_unimap
// 地址：0xc055edbc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int con_set_unimap(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 extraout_r2;
  int *piVar3;
  int *piVar4;
  undefined4 extraout_r3;
  short sVar5;
  int iVar6;
  short *psVar7;
  short sVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;

  if (param_2 == 0) {
    return 0;
  }
  iStack_3c = param_2;
  iStack_38 = param_1;
  console_lock();
  iVar9 = **(int **)(param_1 + 500);
  if (iVar9 == 0) {
    iVar6 = -0x16;
  }
  else {
    if (*(uint *)(iVar9 + 0x80) < 2) {
      iVar11 = iVar9;
      if (_DAT_c0848614 == iVar9) {
        _DAT_c0848614 = 0;
      }
    }
    else {
      iVar6 = con_do_clear_unimap(param_1);
      if (iVar6 != 0) goto LAB_c055ee6c;
      piVar3 = (int *)(iVar9 + -4);
      piStack_34 = (int *)(iVar9 + 0x7c);
      iVar11 = **(int **)(iStack_38 + 500);
      sVar5 = 0;
      iStack_30 = iVar9;
      iStack_2c = param_3;
      do {
        piVar3 = piVar3 + 1;
        piVar4 = (int *)*piVar3;
        if (piVar4 != (int *)0x0) {
          piVar10 = piVar4 + 0x1f;
          iVar9 = *piVar4;
          if (iVar9 != 0) goto LAB_c055eeda;
          do {
            sVar5 = sVar5 + 0x40;
            while( true ) {
              if (piVar10 == piVar4) goto LAB_c055eeb2;
              piVar4 = piVar4 + 1;
              iVar9 = *piVar4;
              if (iVar9 == 0) break;
LAB_c055eeda:
              sVar8 = sVar5 + 0x40;
              psVar7 = (short *)(iVar9 + -2);
              do {
                psVar7 = psVar7 + 1;
                if ((*psVar7 != -1) && (iVar9 = con_insert_unipair(iVar11,sVar5), iVar9 != 0)) {
                  *(int *)(iStack_30 + 0x80) = *(int *)(iStack_30 + 0x80) + 1;
                  **(int **)(iStack_38 + 500) = iStack_30;
                  con_release_unimap(iVar11);
                  kfree(iVar11);
                  console_unlock();
                  return iVar9;
                }
                sVar5 = sVar5 + 1;
              } while (sVar5 != sVar8);
            }
          } while( true );
        }
        sVar5 = sVar5 + 0x800;
LAB_c055eeb2:
      } while (piStack_34 != piVar3);
      param_3 = iStack_2c;
    }
    iVar6 = 0;
    iVar9 = param_3 + ((iStack_3c - 1U & 0xffff) + 1) * 4;
    do {
      __get_user_2(param_3,*(int *)(((uint)auStack_40 & 0xffffe000) + 8) + -1);
      __get_user_2(param_3 + 2);
      param_3 = param_3 + 4;
      iVar1 = con_insert_unipair(iVar11,extraout_r3,extraout_r2);
      if (iVar1 != 0) {
        iVar6 = iVar1;
      }
    } while (param_3 != iVar9);
    iVar2 = con_unify_unimap(iStack_38,iVar11);
    iVar9 = iStack_38;
    iVar1 = 0;
    if (iVar2 == 0) {
      do {
        iVar2 = iVar1 + 1;
        set_inverse_transl(iVar9,iVar11,iVar1);
        iVar1 = iVar2;
      } while (iVar2 != 4);
      set_inverse_trans_unicode_constprop_0(iVar11);
    }
  }
LAB_c055ee6c:
  console_unlock();
  return iVar6;
}
