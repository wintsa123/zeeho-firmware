// 功能：复制 mnt_ns。
// 名称：copy_mnt_ns
// 地址：0xc04a7644
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * copy_mnt_ns(int param_1,int *param_2,int param_3,int param_4)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;

  if (param_2 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04a766e);
    (*pcVar1)();
  }
  if (param_1 << 0xe < 0) {
    iVar11 = param_2[4];
    piVar3 = (int *)alloc_mnt_ns(param_3);
    piVar4 = piVar3;
    if (piVar3 < (int *)0xfffff001) {
      down_write(&DAT_c08199b4);
      if (param_2[7] == param_3) {
        uVar7 = 5;
      }
      else {
        uVar7 = 0x65;
      }
      piVar4 = (int *)copy_tree(iVar11,*(undefined4 *)(iVar11 + 0x10),uVar7);
      if (piVar4 < (int *)0xfffff001) {
        piVar3[4] = (int)piVar4;
        puVar5 = (undefined4 *)piVar4[0x13];
        piVar4[0x13] = (int)(piVar3 + 5);
        piVar3[5] = (int)(piVar4 + 0x12);
        piVar3[6] = (int)puVar5;
        *puVar5 = piVar3 + 5;
        if (iVar11 == 0) {
          namespace_unlock();
          piVar4 = piVar3;
        }
        else {
          iVar12 = 0;
          iVar13 = 0;
          piVar6 = piVar4;
          iVar8 = iVar11;
          do {
            piVar6[0x1d] = (int)piVar3;
            piVar3[0x10] = piVar3[0x10] + 1;
            if (param_4 != 0) {
              iVar14 = iVar8 + 0x10;
              if (iVar14 == *(int *)(param_4 + 0x10)) {
                if (piVar6 + 4 != (int *)0x0) {
                  piVar6[9] = piVar6[9] + 1;
                }
                *(int **)(param_4 + 0x10) = piVar6 + 4;
                iVar13 = iVar14;
              }
              if (iVar14 == *(int *)(param_4 + 0x18)) {
                if (piVar6 + 4 != (int *)0x0) {
                  piVar6[9] = piVar6[9] + 1;
                }
                *(int **)(param_4 + 0x18) = piVar6 + 4;
                iVar12 = iVar14;
              }
            }
            piVar9 = *(int **)(iVar8 + 0x2c);
            if (piVar9 == (int *)(iVar8 + 0x2c)) {
              do {
                if (iVar11 == iVar8) {
                  iVar8 = 0;
                  goto LAB_c04a76f4;
                }
                piVar9 = *(int **)(iVar8 + 0x34);
                iVar8 = *(int *)(iVar8 + 8);
              } while (piVar9 == (int *)(iVar8 + 0x2c));
            }
            iVar8 = (int)piVar9 + -0x34;
LAB_c04a76f4:
            piVar9 = (int *)piVar6[0xb];
            if (piVar9 == piVar6 + 0xb) {
              do {
                if (piVar4 == piVar6) goto LAB_c04a7728;
                piVar9 = (int *)piVar6[0xd];
                piVar6 = (int *)piVar6[2];
              } while (piVar9 == piVar6 + 0xb);
            }
            piVar6 = piVar9 + -0xd;
            if (piVar6 == (int *)0x0) break;
            iVar14 = *(int *)(iVar8 + 0x10);
            while (iVar14 != piVar9[-9]) {
              while (piVar10 = *(int **)(iVar8 + 0x2c), piVar10 == (int *)(iVar8 + 0x2c)) {
                while (iVar11 != iVar8) {
                  piVar10 = *(int **)(iVar8 + 0x34);
                  iVar8 = *(int *)(iVar8 + 8);
                  if (piVar10 != (int *)(iVar8 + 0x2c)) goto LAB_c04a7718;
                }
                if (_DAT_00000010 == piVar9[-9]) goto LAB_c04a7728;
                iVar8 = 0;
              }
LAB_c04a7718:
              iVar8 = (int)piVar10 + -0x34;
              iVar14 = *(int *)((int)piVar10 + -0x24);
            }
          } while (iVar8 != 0);
LAB_c04a7728:
          namespace_unlock();
          if (iVar13 != 0) {
            if (*(int *)(iVar13 + 0x8c) != 0) {
              *(undefined4 *)(iVar13 + 0x8c) = 0;
            }
            mntput_no_expire(iVar13 + -0x10);
          }
          piVar4 = piVar3;
          if (iVar12 != 0) {
            if (*(int *)(iVar12 + 0x8c) != 0) {
              *(undefined4 *)(iVar12 + 0x8c) = 0;
            }
            mntput_no_expire(iVar12 + -0x10);
          }
        }
      }
      else {
        namespace_unlock();
        proc_free_inum(piVar3[3]);
        dec_ucount(piVar3[8],5);
        kfree(piVar3);
      }
    }
  }
  else {
    HintPreloadData(param_2);
    do {
      ExclusiveAccess(param_2);
      bVar2 = (bool)hasExclusiveAccess(param_2);
    } while (!bVar2);
    *param_2 = *param_2 + 1;
    piVar4 = param_2;
  }
  return piVar4;
}
