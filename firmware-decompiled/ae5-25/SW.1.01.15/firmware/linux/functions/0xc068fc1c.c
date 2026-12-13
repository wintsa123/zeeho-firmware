// 功能：功能未能确认；可见对 xfrm_state_look_at_constprop_0、xfrm_state_alloc 的调用。
// 名称：xfrm_state_find
// 地址：0xc068fc1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc068fcae) */
/* WARNING: Removing unreachable block (ram,0xc068fe38) */

int * xfrm_state_find(int *param_1,int *param_2,uint param_3,int param_4,int param_5,int *param_6,
                     ushort param_7)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  int *piStack_74;
  int *piStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  int iStack_60;
  int iStack_5c;
  int *piStack_58;
  undefined4 *puStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int *piStack_40;
  undefined1 auStack_3c [16];
  undefined4 *puStack_2c;

  uVar12 = DAT_c0802fc0;
  uVar10 = (uint)*(ushort *)(param_4 + 0x28);
  uVar11 = *(uint *)(param_5 + 0x3c) & *(uint *)(param_5 + 0x40);
  iStack_48 = 0;
  iStack_44 = 0;
  piStack_40 = (int *)0x0;
  uStack_68 = (uint)param_7;
  if ((DAT_c0802fc0 & 1) != 0) {
    do {
    } while ((int)(DAT_c0802fc0 << 0x1f) < 0);
  }
  iStack_5c = 0;
  iStack_60 = 0;
  uStack_64 = uVar10;
  piStack_74 = (int *)param_4;
  piStack_70 = param_2;
  uStack_6c = param_3;
  for (piVar7 = piRam00000000; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
    if ((((*(ushort *)((int)piVar7 + 0x9a) == uVar10) && (piVar7[0x24] == *(int *)(param_4 + 0x2c)))
        && ((uVar11 & piVar7[0x1c]) == piVar7[0x1b])) &&
       (-1 < (int)((uint)*(byte *)((int)piVar7 + 0x99) << 0x1c))) {
      if (uVar10 == 2) {
        if ((*param_1 == piVar7[7]) &&
           (*piStack_70 == 0 || (piVar7[0x27] == 0 || *piStack_70 == piVar7[0x27]))) {
LAB_c068fd7c:
          if (((*(char *)(param_4 + 0x30) == *(char *)(piVar7 + 0x25)) &&
              (*(char *)(param_4 + 0x14) == *(char *)(piVar7 + 0xc))) &&
             (*(int *)(param_4 + 0x10) == 0 || piVar7[0xb] == *(int *)(param_4 + 0x10))) {
            piStack_88 = &iStack_44;
            xfrm_state_look_at_constprop_0(piVar7,uStack_6c,&piStack_40,&iStack_48);
          }
        }
      }
      else if ((uVar10 == 10) &&
              (((*param_1 == piVar7[7] && param_1[1] == piVar7[8]) && param_1[2] == piVar7[9]) &&
               param_1[3] == piVar7[10])) {
        iStack_4c = piVar7[0x28];
        iStack_50 = piVar7[0x27];
        piStack_74 = (int *)*piStack_70;
        piStack_58 = (int *)piVar7[0x29];
        puStack_54 = (undefined4 *)piVar7[0x2a];
        if (((((piStack_74 == (int *)iStack_50 && piStack_70[1] == iStack_4c) &&
              piStack_58 == (int *)piStack_70[2]) && (undefined4 *)piStack_70[3] == puStack_54) ||
            ((undefined4 *)piStack_70[3] == (undefined4 *)0x0 &&
             ((piStack_74 == (int *)0x0 && piStack_70[1] == 0) && (int *)piStack_70[2] == (int *)0x0
             ))) || (((iStack_50 == 0 && iStack_4c == 0) && piStack_58 == (int *)0x0) &&
                     puStack_54 == (undefined4 *)0x0)) goto LAB_c068fd7c;
      }
    }
  }
  piVar7 = piStack_40;
  piStack_74 = (int *)param_4;
  if (piStack_40 != (int *)0x0) goto LAB_c068fdb6;
  piVar9 = (int *)0x0;
  if (iStack_48 == 0) {
    piStack_74 = piRam00000000;
    if (piRam00000000 != (int *)0x0) {
      do {
        if (((*(ushort *)((int)piStack_74 + 0x9a) == uVar10) &&
            (piStack_74[0x24] == *(int *)(param_4 + 0x2c))) &&
           (((uVar11 & piStack_74[0x1c]) == piStack_74[0x1b] &&
            (-1 < (int)((uint)*(byte *)((int)piStack_74 + 0x99) << 0x1c))))) {
          if (uVar10 == 10) {
            piStack_58 = (int *)piStack_74[10];
            bVar1 = piStack_58 == (int *)param_1[3] &&
                    ((piStack_74[8] == param_1[1] && *param_1 == piStack_74[7]) &&
                    piStack_74[9] == param_1[2]);
          }
          else {
            bVar1 = piStack_74[7] == *param_1;
          }
          if (((bVar1) && (*(char *)(param_4 + 0x30) == (char)piStack_74[0x25])) &&
             ((*(char *)(param_4 + 0x14) == (char)piStack_74[0xc] &&
              (*(int *)(param_4 + 0x10) == 0 || piStack_74[0xb] == *(int *)(param_4 + 0x10))))) {
            piStack_88 = &iStack_44;
            xfrm_state_look_at_constprop_0(piStack_74,uStack_6c,&piStack_40,&iStack_48);
          }
        }
        piStack_74 = (int *)*piStack_74;
      } while (piStack_74 != (int *)0x0);
      if (piStack_40 != (int *)0x0) {
        piVar7 = piStack_40;
        piStack_74 = (int *)param_4;
        goto LAB_c068fdb6;
      }
    }
    if (iStack_44 != 0) {
joined_r0xc069029c:
      if (iStack_48 != 0) goto LAB_c068ff46;
      goto LAB_c068ff4a;
    }
    if (iStack_48 != 0) goto LAB_c068ff46;
    piStack_74 = (int *)param_4;
    if (*(int *)(param_4 + 0x10) == 0) {
LAB_c068ff00:
      piVar7 = piStack_74;
      puStack_2c = &DAT_c082e2c8;
      puStack_54 = &DAT_c08321d8;
      if ((undefined4 **)DAT_c08321d8 != &DAT_c08321d8) {
        puVar8 = DAT_c08321d8;
        piStack_58 = piVar9;
        do {
          if (((code *)puVar8[10] != (code *)0x0) &&
             (iVar3 = (*(code *)puVar8[10])(auStack_3c), iVar3 != 0)) goto LAB_c068ff38;
          puVar8 = (undefined4 *)*puVar8;
        } while ((undefined4 **)puVar8 != &DAT_c08321d8);
        iVar3 = 0;
LAB_c068ff38:
        piVar9 = piStack_58;
        if (iVar3 != 0) {
          piStack_74 = piVar7;
          piVar7 = (int *)xfrm_state_alloc(&DAT_c082e2c8);
          if (piVar7 == (int *)0x0) {
            iStack_44 = -0xc;
            goto joined_r0xc069029c;
          }
          if ((uStack_68 < 0x2b) && (iVar3 = *(int *)(uStack_68 * 4 + -0x3f7b1e98), iVar3 != 0)) {
            piStack_58 = (int *)0xc084e168;
            (**(code **)(iVar3 + 0x428))(piVar7 + 0xd,uStack_6c);
            if ((*(ushort *)((int)piStack_74 + 0x28) == uStack_68) ||
               ((*(ushort *)((int)piStack_74 + 0x28) < 0x2b &&
                (iVar3 = piStack_58[*(ushort *)((int)piStack_74 + 0x28)], iVar3 != 0)))) {
              (**(code **)(iVar3 + 0x42c))(piVar7,piStack_74,param_1,piStack_70);
            }
          }
          puVar8 = puStack_54;
          piVar6 = piStack_74;
          iStack_44 = 0;
          iVar3 = *(int *)(param_5 + 0x40);
          piVar7[0x1b] = *(int *)(param_5 + 0x3c);
          piVar7[0x1c] = iVar3;
          puVar5 = (undefined4 *)*puStack_54;
          if (puVar5 != puStack_54) {
            puStack_54 = &DAT_c082e2c8;
            iVar3 = -0x16;
            uStack_6c = uVar10;
            uStack_68 = uVar12;
            piStack_58 = piVar9;
            do {
              iVar4 = (*(code *)puVar5[4])(piVar7,piVar6,param_5);
              puVar2 = puStack_54;
              uVar12 = uStack_68;
              puVar5 = (undefined4 *)*puVar5;
              if (iVar4 == 0) {
                iVar3 = 0;
              }
            } while (puVar5 != puVar8);
            piVar9 = piStack_58;
            if (iVar3 == 0) {
              *(int *)(((uint)&piStack_88 & 0xffffe000) + 4) =
                   *(int *)(((uint)&piStack_88 & 0xffffe000) + 4) + 0x200;
              *(undefined1 *)(piVar7 + 0x21) = 1;
              iVar3 = puStack_54[0x1b2];
              *(int **)(iVar3 + 4) = piVar7 + 0x1f;
              piVar7[0x1f] = iVar3;
              piVar7[0x20] = (int)&DAT_c082e990;
              puStack_54[0x1b2] = piVar7 + 0x1f;
              iVar3 = puStack_54[0x1b4];
              iVar4 = *(int *)(iVar3 + iStack_5c * 4);
              *piVar7 = iVar4;
              piVar7[1] = iStack_60 + iVar3;
              *(int **)(iVar3 + iStack_5c * 4) = piVar7;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 4) = piVar7;
              }
              if (uStack_6c == 2) {
                uVar10 = *param_1 + *piStack_70;
                uStack_64 = (uVar10 * 0x1000000 | (uVar10 >> 8 & 0xff) << 0x10 |
                             (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) ^ 2;
              }
              else if (uStack_6c == 10) {
                uVar10 = piStack_70[2] ^ piStack_70[3] ^ param_1[2] ^ param_1[3];
                uStack_64 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                             (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) ^ 10;
              }
              iVar3 = puStack_54[0x1b5];
              uVar10 = (uStack_64 ^ uStack_64 >> 0x10) & puStack_54[0x1b7];
              iVar4 = *(int *)(iVar3 + uVar10 * 4);
              piVar7[2] = iVar4;
              piVar7[3] = iVar3 + uVar10 * 4;
              *(int **)(iVar3 + uVar10 * 4) = piVar7 + 2;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 4) = piVar7 + 2;
              }
              if (piVar7[0xb] != 0) {
                uVar10 = (uint)*(byte *)(piVar7 + 0xc) ^ piVar7[0xb];
                if (uStack_6c == 2) {
                  uVar11 = piVar7[7];
                  uVar10 = uVar10 ^ (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                     (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18);
                }
                else if (uStack_6c == 10) {
                  uVar11 = piVar7[9] ^ piVar7[10];
                  uVar10 = uVar10 ^ (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                                     (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18);
                }
                iVar3 = puStack_54[0x1b6];
                uVar10 = (uVar10 >> 0x14 ^ uVar10 >> 10 ^ uVar10) & puStack_54[0x1b7];
                iVar4 = *(int *)(iVar3 + uVar10 * 4);
                piVar7[4] = iVar4;
                piVar7[5] = iVar3 + uVar10 * 4;
                *(int **)(iVar3 + uVar10 * 4) = piVar7 + 4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 4) = piVar7 + 4;
                }
              }
              iVar3 = puStack_54[0x1e2];
              piVar7[0x39] = 0;
              piVar7[0x38] = iVar3;
              uStack_80 = 1;
              piStack_88 = (int *)0x0;
              uStack_84 = 0;
              hrtimer_start_range_ns
                        (piVar7 + 100,1,(int)((ulonglong)(uint)puStack_54[0x1e2] * 1000000000),
                         (int)((ulonglong)(uint)puStack_54[0x1e2] * 1000000000 >> 0x20));
              puVar2[0x1b8] = puVar2[0x1b8] + 1;
              xfrm_hash_grow_check(&DAT_c082e2c8,*piVar7 != 0);
              __local_bh_enable_ip(0xc06901ae,0x200);
LAB_c068fdb6:
              piVar9 = piVar7 + 6;
              HintPreloadData(piVar9);
              do {
                ExclusiveAccess(piVar9);
                iVar3 = *piVar9;
                if (iVar3 == 0) goto LAB_c068fdda;
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = iVar3 + 1;
LAB_c068fdda:
              if (iVar3 == 0) {
                *param_6 = -0xb;
                if (DAT_c0802fc0 == uVar12) {
                  return (int *)0x0;
                }
                *param_6 = -0xb;
                return (int *)0x0;
              }
              if (DAT_c0802fc0 == uVar12) {
                return piVar7;
              }
              *param_6 = -0xb;
              HintPreloadData(piVar9);
              do {
                ExclusiveAccess(piVar9);
                iVar3 = *piVar9;
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = iVar3 + -1;
              if (iVar3 + -1 == 0) {
                __xfrm_state_destroy(piVar7);
                return (int *)0x0;
              }
              return (int *)0x0;
            }
          }
          *(undefined1 *)(piVar7 + 0x21) = 5;
          iStack_44 = -3;
          goto LAB_c069023c;
        }
      }
      iStack_44 = -3;
      goto joined_r0xc069029c;
    }
    piStack_88 = (int *)(uint)*(byte *)(param_4 + 0x14);
    uStack_84 = uVar10;
    piVar7 = (int *)__xfrm_state_lookup(&DAT_c082e2c8,uVar11,param_1);
    if (piVar7 == (int *)0x0) goto LAB_c068ff00;
    iStack_44 = -0x11;
LAB_c069023c:
    if (iStack_48 == 0) {
      iVar3 = iStack_44;
    }
    else {
      iVar3 = -0xb;
    }
    *param_6 = iVar3;
    piVar6 = piVar7 + 6;
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __xfrm_state_destroy(piVar7);
      if (DAT_c0802fc0 == uVar12) {
        return (int *)0x0;
      }
      goto LAB_c068ff58;
    }
  }
  else {
LAB_c068ff46:
    iStack_44 = -0xb;
LAB_c068ff4a:
    *param_6 = iStack_44;
  }
  if (DAT_c0802fc0 == uVar12) {
    return piVar9;
  }
LAB_c068ff58:
  *param_6 = -0xb;
  return (int *)0x0;
}
