// 功能：功能未能确认；可见对 xfrm_policy_lookup_bytype_constprop_0、xfrm_expand_policies_constprop_0 的调用。
// 名称：xfrm_bundle_lookup
// 地址：0xc068d03c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xfrm_bundle_lookup(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5,
                       int *param_6)

{
  code *pcVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iStack_38;
  uint uStack_34;
  int aiStack_30 [3];

  iVar9 = 0;
  uStack_34 = 0;
  if (param_5 == 0) {
LAB_c068d09a:
    iStack_38 = 1;
    aiStack_30[0] = xfrm_policy_lookup_bytype_constprop_0(param_1,param_2,param_3,param_4);
    uVar4 = xfrm_expand_policies_constprop_0(aiStack_30,&iStack_38,&uStack_34);
    if ((int)uVar4 < 0) goto LAB_c068d21a;
    if (iStack_38 == 0) {
      return 0;
    }
    uVar7 = uStack_34;
    if (0 < (int)uStack_34) {
      iVar9 = 0;
      goto LAB_c068d0d6;
    }
LAB_c068d154:
    if (param_3 < 0x2b) {
      if (*(int *)(&DAT_c0802f08 + param_3 * 4) == 0) {
        uVar14 = 0xffffffea;
      }
      else {
        if (param_3 == 2) {
          iVar9 = param_1 + 0x790;
        }
        else {
          if (param_3 != 10) goto LAB_c068d218;
          iVar9 = param_1 + 0x7d8;
        }
        uVar4 = dst_alloc(iVar9,0,0,0,0);
        if (uVar4 == 0) {
          uVar14 = 0xffffff97;
        }
        else {
          __memzero(uVar4 + 0x54,0xb8);
          *(undefined **)(uVar4 + 0xe0) = &DAT_c06fae90;
          uVar14 = uVar4;
          if (uVar4 < 0xfffff001) {
            if ((-1 < (int)((uint)*(byte *)(param_6 + 1) << 0x1e)) ||
               (*(int *)(param_1 + 0x784) != 0 || (int)uVar7 < 1)) {
LAB_c068d1c4:
              *(int *)(uVar4 + 0xec) = iStack_38;
              *(uint *)(uVar4 + 0xf0) = uStack_34;
              mmiocpy((void *)(uVar4 + 0xe4),aiStack_30,iStack_38 << 2);
              goto LAB_c068d11c;
            }
            iVar9 = *param_6;
            piVar11 = (int *)(iVar9 + 0x40);
            HintPreloadData(piVar11);
            do {
              ExclusiveAccess(piVar11);
              bVar3 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar3);
            *piVar11 = *piVar11 + 1;
            uVar7 = *(uint *)(uVar4 + 0x14);
            *(int *)(uVar4 + 0xdc) = iVar9;
            if (uVar7 == 0) {
LAB_c068d218:
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(2,0xc068d218);
              (*pcVar1)();
            }
            if ((int)(uVar7 << 0x1f) < 0) {
              puVar5 = (undefined4 *)(**(code **)(*(int *)(uVar4 + 0x10) + 0x18))(uVar4);
            }
            else {
              puVar5 = (undefined4 *)(uVar7 & 0xfffffffc);
            }
            if (puVar5 != (undefined4 *)0x0) {
              puVar15 = (undefined4 *)(*(uint *)(iVar9 + 0x14) & 0xfffffffc);
              puVar16 = puVar15 + 0x10;
              do {
                uVar6 = *puVar15;
                uVar8 = puVar15[1];
                uVar10 = puVar15[2];
                uVar12 = puVar15[3];
                puVar17 = puVar15 + 4;
                puVar15 = puVar15 + 4;
                *puVar5 = uVar6;
                puVar5[1] = uVar8;
                puVar5[2] = uVar10;
                puVar5[3] = uVar12;
                puVar5 = puVar5 + 4;
              } while (puVar17 != puVar16);
            }
            HintPreloadData(piVar11);
            *(ushort *)(uVar4 + 0x30) = *(ushort *)(uVar4 + 0x30) | 0x101;
            *(undefined4 *)(uVar4 + 0x48) = 0xffff8ad0;
            *(undefined4 *)(uVar4 + 0x28) = 0xc0689a69;
            *(undefined4 *)(uVar4 + 0x2c) = 0xc068b405;
            *(undefined2 *)(uVar4 + 0x36) = 0xffff;
            do {
              ExclusiveAccess(piVar11);
              bVar3 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar3);
            *piVar11 = *piVar11 + 1;
            *(int *)(uVar4 + 8) = iVar9;
            *(int *)(uVar4 + 0x1c) = iVar9;
            if ((**(ushort **)(iVar9 + 0x10) < 0x2b) &&
               (*(int *)(&DAT_c0802f08 + (uint)**(ushort **)(iVar9 + 0x10) * 4) != 0)) {
              (**(code **)(*(int *)(&DAT_c0802f08 + (uint)**(ushort **)(iVar9 + 0x10) * 4) + 0x1c))
                        (uVar4,iVar9,0);
            }
            if (*(int *)(iVar9 + 0xc) == 0) {
              uVar14 = 0xffffffed;
              dst_release(uVar4);
            }
            else if ((**(ushort **)(uVar4 + 0x10) < 0x2b) &&
                    (*(int *)(&DAT_c0802f08 + (uint)**(ushort **)(uVar4 + 0x10) * 4) != 0)) {
              uVar14 = (**(code **)(*(int *)(&DAT_c0802f08 + (uint)**(ushort **)(uVar4 + 0x10) * 4)
                                   + 0x20))(uVar4,*(int *)(iVar9 + 0xc),param_2);
              if ((uVar14 == 0) || (dst_release(uVar4), uVar4 = uVar14, uVar14 < 0xfffff001))
              goto LAB_c068d1c4;
            }
            else {
              uVar14 = 0xffffffea;
              dst_release(uVar4);
            }
          }
        }
      }
    }
    else {
      uVar14 = 0xffffffea;
    }
    if (-1 < iStack_38 + -1) {
      piVar11 = aiStack_30 + iStack_38;
      do {
        piVar11 = piVar11 + -1;
        piVar13 = (int *)(*piVar11 + 0x10);
        HintPreloadData(piVar13);
        do {
          ExclusiveAccess(piVar13);
          iVar9 = *piVar13;
          bVar3 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar3);
        *piVar13 = iVar9 + -1;
        if (iVar9 + -1 == 0) {
          xfrm_policy_destroy();
        }
      } while (aiStack_30 != piVar11);
    }
  }
  else {
    iStack_38 = *(int *)(param_5 + 0xc);
    uStack_34 = *(uint *)(param_5 + 0x10);
    if (0 < iStack_38) {
      aiStack_30[0] = *(int *)(param_5 + 4);
      if (iStack_38 != 1) {
        iVar9 = *(int *)(param_5 + 8);
      }
      bVar2 = *(byte *)(aiStack_30[0] + 0xe8);
      if (iStack_38 != 1) {
        bVar2 = bVar2 | *(byte *)(iVar9 + 0xe8);
        aiStack_30[1] = iVar9;
      }
      if (bVar2 != 0) {
        if ((*(short *)(param_5 - 0xaa) < 1) &&
           ((*(int *)(param_5 - 0xa0) != 0 || (iVar9 = dst_destroy(param_5 - 0xe0), iVar9 != 0)))) {
          __dst_free();
        }
        param_5 = 0;
        uStack_34 = 0;
        goto LAB_c068d09a;
      }
    }
    iVar9 = param_5 - 0xe0;
    if (iVar9 == 0) {
      param_5 = 0xe0;
      goto LAB_c068d09a;
    }
LAB_c068d0d6:
    uVar4 = xfrm_resolve_and_create_bundle(aiStack_30,iStack_38,param_2,param_3,*param_6);
    if (0xfffff000 < uVar4) {
      if (uVar4 != 0xfffffff5) {
        if (iVar9 != 0) {
          if (0 < *(short *)(iVar9 + 0x36)) {
            return uVar4;
          }
          if ((*(int *)(iVar9 + 0x40) == 0) && (iVar9 = dst_destroy(iVar9), iVar9 == 0)) {
            return uVar4;
          }
          __dst_free();
          return uVar4;
        }
LAB_c068d21a:
        if (-1 < iStack_38 + -1) {
          piVar11 = aiStack_30 + iStack_38;
          do {
            piVar11 = piVar11 + -1;
            piVar13 = (int *)(*piVar11 + 0x10);
            HintPreloadData(piVar13);
            do {
              ExclusiveAccess(piVar13);
              iVar9 = *piVar13;
              bVar3 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar3);
            *piVar13 = iVar9 + -1;
            if (iVar9 + -1 == 0) {
              xfrm_policy_destroy();
            }
          } while (aiStack_30 != piVar11);
        }
        return uVar4;
      }
      uVar7 = uStack_34;
      if (param_5 != 0) {
        piVar11 = (int *)(iVar9 + 0x40);
        HintPreloadData(piVar11);
        do {
          ExclusiveAccess(piVar11);
          bVar3 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar3);
        *piVar11 = *piVar11 + 1;
        return param_5;
      }
      goto LAB_c068d154;
    }
    if (uVar4 == 0) {
      uStack_34 = uVar4;
      if (param_5 != 0) {
        piVar11 = (int *)(iVar9 + 0x40);
        *(undefined4 *)(iVar9 + 0xf0) = 0;
        HintPreloadData(piVar11);
        do {
          ExclusiveAccess(piVar11);
          bVar3 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar3);
        *piVar11 = *piVar11 + 1;
        return param_5;
      }
      uVar7 = 0;
      goto LAB_c068d154;
    }
    if (((iVar9 != 0) && (*(undefined4 *)(iVar9 + 0xec) = 0, *(short *)(iVar9 + 0x36) < 1)) &&
       ((*(int *)(iVar9 + 0x40) != 0 || (iVar9 = dst_destroy(iVar9), iVar9 != 0)))) {
      __dst_free();
    }
LAB_c068d11c:
    piVar11 = (int *)(uVar4 + 0x40);
    HintPreloadData(piVar11);
    do {
      ExclusiveAccess(piVar11);
      bVar3 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar3);
    *piVar11 = *piVar11 + 1;
    uVar14 = uVar4 + 0xe0;
  }
  return uVar14;
}
