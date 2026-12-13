// 功能：功能未能确认；可见对 xfrm_hash_alloc、xfrm_hash_free 的调用。
// 名称：xfrm_hash_resize
// 地址：0xc068ed18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc068eda8) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void xfrm_hash_resize(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  int iStack_30;
  undefined4 *puStack_2c;

  uVar7 = *(int *)(param_1 + -8) + 1;
  iVar8 = uVar7 * 8;
  iStack_30 = param_1;
  iVar2 = xfrm_hash_alloc(iVar8);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = xfrm_hash_alloc(iVar8);
  if (iVar3 != 0) {
    iVar4 = xfrm_hash_alloc(iVar8,iVar8);
    if (iVar4 == 0) {
      xfrm_hash_free(iVar2,iVar8);
      iVar2 = iVar3;
    }
    else {
      *(int *)(((uint)&iStack_30 & 0xffffe000) + 4) =
           *(int *)(((uint)&iStack_30 & 0xffffe000) + 4) + 0x200;
      puStack_2c = &DAT_c0802fbc;
      DAT_c0802fc0 = DAT_c0802fc0 + 1;
      iVar8 = *(int *)(param_1 + -8);
      piVar12 = *(int **)(param_1 + -0x14);
      uVar7 = (uVar7 & 0x1fffffff) * 2 - 1;
      if (-1 < iVar8) {
        piVar5 = piVar12 + iVar8;
        do {
          piVar1 = (int *)*piVar5;
          do {
            if (piVar1 == (int *)0x0) break;
            uVar6 = (uint)*(ushort *)((int)piVar1 + 0x9a);
            piVar13 = (int *)*piVar1;
            uVar9 = uVar6 ^ piVar1[0x24];
            if (uVar6 == 2) {
              uVar6 = piVar1[7] + piVar1[0x27];
              uVar9 = uVar9 ^ (uVar6 * 0x1000000 | (uVar6 >> 8 & 0xff) << 0x10 |
                               (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18);
            }
            else if (uVar6 == 10) {
              uVar6 = piVar1[0x2a] ^ piVar1[9] ^ piVar1[10] ^ piVar1[0x29];
              uVar9 = uVar9 ^ (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                               (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18);
            }
            uVar6 = (uVar9 ^ uVar9 >> 0x10) & uVar7;
            iVar8 = *(int *)(iVar2 + uVar6 * 4);
            *piVar1 = iVar8;
            piVar1[1] = iVar2 + uVar6 * 4;
            *(int **)(iVar2 + uVar6 * 4) = piVar1;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 4) = piVar1;
            }
            uVar6 = (uint)*(ushort *)((int)piVar1 + 0x9a);
            if (uVar6 == 2) {
              uVar6 = piVar1[7] + piVar1[0x27];
              uVar6 = (uVar6 * 0x1000000 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8
                      | uVar6 >> 0x18) ^ 2;
            }
            else if (uVar6 == 10) {
              uVar6 = piVar1[9] ^ piVar1[10] ^ piVar1[0x29] ^ piVar1[0x2a];
              uVar6 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                      uVar6 >> 0x18) ^ 10;
            }
            uVar6 = (uVar6 ^ uVar6 >> 0x10) & uVar7;
            iVar8 = *(int *)(iVar3 + uVar6 * 4);
            piVar1[2] = iVar8;
            piVar1[3] = iVar3 + uVar6 * 4;
            *(int **)(iVar3 + uVar6 * 4) = piVar1 + 2;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 4) = piVar1 + 2;
            }
            if (piVar1[0xb] != 0) {
              uVar6 = (uint)*(byte *)(piVar1 + 0xc) ^ piVar1[0xb];
              if (*(short *)((int)piVar1 + 0x9a) == 2) {
                uVar9 = piVar1[7];
                uVar6 = uVar6 ^ (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                 (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18);
              }
              else if (*(short *)((int)piVar1 + 0x9a) == 10) {
                uVar9 = piVar1[9] ^ piVar1[10];
                uVar6 = uVar6 ^ (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                 (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18);
              }
              uVar6 = (uVar6 >> 0x14 ^ uVar6 >> 10 ^ uVar6) & uVar7;
              iVar8 = *(int *)(iVar4 + uVar6 * 4);
              piVar1[4] = iVar8;
              piVar1[5] = iVar4 + uVar6 * 4;
              *(int **)(iVar4 + uVar6 * 4) = piVar1 + 4;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 4) = piVar1 + 4;
              }
            }
            piVar1 = piVar13;
          } while (piVar13 != (int *)0x0);
          bVar14 = piVar5 != piVar12;
          piVar5 = piVar5 + -1;
        } while (bVar14);
        iVar8 = *(int *)(param_1 + -8);
      }
      uVar11 = *(undefined4 *)(param_1 + -0x10);
      iVar10 = *(int *)(param_1 + -0xc);
      *(int *)(iStack_30 + -0x14) = iVar2;
      *(int *)(iStack_30 + -0x10) = iVar3;
      *(int *)(iStack_30 + -0xc) = iVar4;
      *(uint *)(param_1 + -8) = uVar7;
      iVar8 = (iVar8 + 1) * 4;
      DAT_c0802fc0 = DAT_c0802fc0 + 1;
      __local_bh_enable_ip(0xc068ee9c,0x200);
      synchronize_sched();
      xfrm_hash_free(piVar12,iVar8);
      xfrm_hash_free(uVar11,iVar8);
      iVar2 = iVar10;
    }
  }
  xfrm_hash_free(iVar2,iVar8);
  return;
}
