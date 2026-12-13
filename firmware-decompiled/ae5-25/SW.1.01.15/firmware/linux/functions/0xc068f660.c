// 功能：功能未能确认；可见对 __xfrm_state_lookup_byaddr、__xfrm_state_lookup 的调用。
// 名称：xfrm_state_update
// 地址：0xc068f660
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_state_update(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  uint uStack_28;
  uint uStack_24;
  undefined4 uStack_20;

  uVar5 = (uint)*(byte *)(param_1 + 0x30);
  if (uVar5 == 0xff) {
    iVar9 = 1;
  }
  else {
    iVar9 = uVar5 - 0x32;
    bVar14 = 0x6b < uVar5;
    bVar12 = uVar5 == 0x6c;
    if (!bVar12) {
      bVar14 = iVar9 != 0;
    }
    bVar13 = iVar9 == 1;
    if (!bVar14 || (bVar12 || bVar13)) {
      iVar9 = 1;
    }
    if (bVar14 && (!bVar12 && !bVar13)) {
      iVar9 = 0;
    }
  }
  *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
  uStack_24 = (uint)*(ushort *)(param_1 + 0x9a);
  uVar5 = *(uint *)(param_1 + 0x70) & *(uint *)(param_1 + 0x6c);
  uStack_28 = (uint)*(byte *)(param_1 + 0x30);
  if (iVar9 == 0) {
    iVar1 = __xfrm_state_lookup_byaddr(&DAT_c082e2c8,uVar5,param_1 + 0x1c,param_1 + 0x9c);
  }
  else {
    iVar1 = __xfrm_state_lookup(&DAT_c082e2c8,uVar5,param_1 + 0x1c,*(undefined4 *)(param_1 + 0x2c));
  }
  if (iVar1 == 0) {
    __local_bh_enable_ip(0xc068f7fa,0x200);
    return 0xfffffffd;
  }
  if (*(int *)(iVar1 + 0x118) == 0) {
    if (*(char *)(iVar1 + 0x84) == '\x01') {
      __xfrm_state_insert(param_1);
      __local_bh_enable_ip(0xc068f7fa,0x200);
    }
    else {
      __local_bh_enable_ip(0xc068f7fa,0x200);
      if (param_1 != 0) {
        *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
             *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
        if (*(char *)(iVar1 + 0x84) == '\x02') {
          puVar6 = *(undefined4 **)(param_1 + 0x10c);
          if ((puVar6 != (undefined4 *)0x0) &&
             (puVar4 = *(undefined4 **)(iVar1 + 0x10c), puVar4 != (undefined4 *)0x0)) {
            uVar2 = puVar6[1];
            uVar11 = puVar6[2];
            uVar10 = puVar6[3];
            *puVar4 = *puVar6;
            puVar4[1] = uVar2;
            puVar4[2] = uVar11;
            puVar4[3] = uVar10;
            uVar2 = puVar6[5];
            puVar4[4] = puVar6[4];
            puVar4[5] = uVar2;
          }
          puVar6 = *(undefined4 **)(param_1 + 0x110);
          if ((puVar6 != (undefined4 *)0x0) &&
             (puVar4 = *(undefined4 **)(iVar1 + 0x110), puVar4 != (undefined4 *)0x0)) {
            uVar2 = puVar6[1];
            uVar10 = puVar6[2];
            uVar11 = puVar6[3];
            *puVar4 = *puVar6;
            puVar4[1] = uVar2;
            puVar4[2] = uVar10;
            puVar4[3] = uVar11;
          }
          if (iVar9 == 0) {
            iVar9 = memcmp((undefined4 *)(iVar1 + 0x34),(undefined4 *)(param_1 + 0x34),0x38);
            if (iVar9 != 0) {
              puVar6 = (undefined4 *)(iVar1 + 0x34);
              puVar4 = (undefined4 *)(param_1 + 0x34);
              do {
                puVar3 = puVar4;
                puVar7 = puVar6;
                puVar4 = puVar3 + 4;
                uVar11 = puVar3[1];
                uVar2 = puVar3[2];
                uVar10 = puVar3[3];
                *puVar7 = *puVar3;
                puVar7[1] = uVar11;
                puVar7[2] = uVar2;
                puVar7[3] = uVar10;
                puVar6 = puVar7 + 4;
              } while (puVar4 != (undefined4 *)(param_1 + 100));
              uVar2 = puVar3[5];
              puVar7[4] = *puVar4;
              puVar7[5] = uVar2;
            }
          }
          puVar6 = (undefined4 *)(iVar1 + 0xb8);
          puVar4 = (undefined4 *)(param_1 + 0xb8);
          do {
            puVar7 = puVar4 + 4;
            uVar11 = puVar4[1];
            uVar2 = puVar4[2];
            uVar10 = puVar4[3];
            *puVar6 = *puVar4;
            puVar6[1] = uVar11;
            puVar6[2] = uVar2;
            puVar6[3] = uVar10;
            puVar6 = puVar6 + 4;
            puVar4 = puVar7;
          } while (puVar7 != (undefined4 *)(param_1 + 0xf8));
          *(undefined1 *)(iVar1 + 0x85) = 0;
          uStack_28 = 0;
          uStack_24 = 0;
          uStack_20 = 1;
          hrtimer_start_range_ns(iVar1 + 400,1,1000000000,0);
          if (*(int *)(iVar1 + 0x18c) != 0 || *(int *)(iVar1 + 0x188) != 0) {
            xfrm_state_check_expire(iVar1);
          }
          piVar8 = (int *)(param_1 + 0x18);
          *(undefined1 *)(param_1 + 0x84) = 5;
          HintPreloadData(piVar8);
          do {
            ExclusiveAccess(piVar8);
            bVar14 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar14);
          *piVar8 = *piVar8 + -1;
          uVar2 = 0;
        }
        else {
          uVar2 = 0xffffffea;
        }
        __local_bh_enable_ip(0xc068f7cc,0x200);
        piVar8 = (int *)(iVar1 + 0x18);
        HintPreloadData(piVar8);
        do {
          ExclusiveAccess(piVar8);
          iVar9 = *piVar8;
          bVar14 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar14);
        *piVar8 = iVar9 + -1;
        if (iVar9 + -1 != 0) {
          return uVar2;
        }
        goto LAB_c068f8b6;
      }
    }
    xfrm_state_delete(iVar1);
    piVar8 = (int *)(iVar1 + 0x18);
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      iVar9 = *piVar8;
      bVar14 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar14);
    *piVar8 = iVar9 + -1;
    uVar2 = 0;
    if (iVar9 + -1 == 0) {
LAB_c068f8b6:
      __xfrm_state_destroy(iVar1);
      return uVar2;
    }
    uVar2 = 0;
  }
  else {
    __local_bh_enable_ip(0xc068f7fa,0x200);
    piVar8 = (int *)(iVar1 + 0x18);
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      iVar9 = *piVar8;
      bVar14 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar14);
    *piVar8 = iVar9 + -1;
    uVar2 = 0xffffffef;
    if (iVar9 + -1 == 0) {
      __xfrm_state_destroy(iVar1);
      return 0xffffffef;
    }
  }
  return uVar2;
}
