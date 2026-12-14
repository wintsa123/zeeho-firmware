// 功能：处理IPV6_FLOWLABEL_MGR选项：按req.action执行取得、放入、新建、续订flowlabel，校验权限并更新套接字fl6链表与flowlabel字段。
// 名称：ipv6_flowlabel_opt
// 地址：0xc06b9f64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06ba070) */
/* WARNING: Removing unreachable block (ram,0xc06ba54a) */
/* WARNING: Removing unreachable block (ram,0xc06ba550) */
/* WARNING: Removing unreachable block (ram,0xc06ba55c) */
/* WARNING: Removing unreachable block (ram,0xc06ba556) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ipv6_flowlabel_opt(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined1 *puVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  undefined4 *apuStack_58 [3];
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  uint uStack_38;
  char cStack_34;
  char cStack_33;
  ushort uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined1 auStack_28 [4];

  iVar14 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar14 = *(int *)(param_1 + 0x1c8);
  }
  if (param_3 < 0x20) {
    return 0xffffffea;
  }
  uVar12 = *(uint *)(((uint)apuStack_58 & 0xffffe000) + 8);
  uVar8 = param_2 + 0x20;
  uVar9 = uVar8;
  if (param_2 < 0xffffffe0) {
    uVar9 = (uVar8 - uVar12) - 1;
  }
  if (param_2 < 0xffffffe0 && uVar8 <= uVar12) {
    uVar12 = 0;
  }
  if (uVar12 != 0) {
    puVar11 = auStack_48;
    iVar4 = 0x20;
LAB_c06ba434:
    __memzero(puVar11,iVar4);
    return 0xfffffff2;
  }
  iVar4 = arm_copy_from_user(auStack_48,param_2,0x20,uVar9);
  puVar11 = auStack_28 + -iVar4;
  if (iVar4 != 0) goto LAB_c06ba434;
  if (cStack_34 == '\x01') {
    if ((int)((uint)uStack_32 << 0x1d) < 0) {
      if (*(char *)(param_1 + 0xe1) != '\x06') {
        return 0xffffffa4;
      }
      if ((int)((uint)*(byte *)(iVar14 + 0x3e) << 0x1d) < 0) {
        *(undefined4 *)(iVar14 + 0x28) = 0;
        *(byte *)(iVar14 + 0x3e) = *(byte *)(iVar14 + 0x3e) & 0xfb;
        return 0;
      }
    }
    else {
      *(int *)(((uint)apuStack_58 & 0xffffe000) + 4) =
           *(int *)(((uint)apuStack_58 & 0xffffe000) + 4) + 0x200;
      piVar13 = (int *)*(int *)(iVar14 + 0x58);
      piVar10 = (undefined4 *)(iVar14 + 0x58);
      while (piVar3 = piVar13, piVar3 != (int *)0x0) {
        if (*(uint *)(piVar3[1] + 4) == uStack_38) {
          if (uStack_38 == (*(uint *)(iVar14 + 0x28) & 0xffff0f00)) {
            *(uint *)(iVar14 + 0x28) = *(uint *)(iVar14 + 0x28) & 0xf0ff;
          }
          *piVar10 = *piVar3;
          __local_bh_enable_ip(0xc06ba016,0x200);
          fl_release(piVar3[1]);
          call_rcu_sched(piVar3 + 2,8);
          return 0;
        }
        piVar10 = piVar3;
        piVar13 = (int *)*piVar3;
      }
      __local_bh_enable_ip(0xc06ba442,0x200);
    }
    return 0xfffffffd;
  }
  if (cStack_34 == '\x02') {
    *(int *)(((uint)apuStack_58 & 0xffffe000) + 4) =
         *(int *)(((uint)apuStack_58 & 0xffffe000) + 4) + 0x200;
    for (piVar10 = *(int **)(iVar14 + 0x58); piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
      if (*(uint *)(piVar10[1] + 4) == uStack_38) {
        uStack_4c = fl6_renew(piVar10[1],uStack_2e,uStack_30);
        __local_bh_enable_ip(0xc06ba1ee,0x200);
        return uStack_4c;
      }
    }
    __local_bh_enable_ip(0xc06ba3da,0x200);
    if (cStack_33 != '\0') {
      return 0xfffffffd;
    }
    iVar14 = ns_capable(DAT_c082e2f8,0xc);
    if (iVar14 == 0) {
      return 0xfffffffd;
    }
    iVar14 = fl_lookup_constprop_0(uStack_38);
    if (iVar14 == 0) {
      return 0xfffffffd;
    }
    uStack_4c = fl6_renew(iVar14,uStack_2e,uStack_30);
    fl_release(iVar14);
    return uStack_4c;
  }
  if (cStack_34 != '\0') {
    return 0xffffffea;
  }
  if ((int)((uint)uStack_32 << 0x1d) < 0) {
    if (*(char *)(param_1 + 0xe1) == '\x06') {
      *(byte *)(iVar14 + 0x3e) = *(byte *)(iVar14 + 0x3e) | 4;
      return 0;
    }
    return 0xffffffa4;
  }
  if ((uStack_38 & 0xf0ff) != 0) {
    return 0xffffffea;
  }
  apuStack_58[0] = &uStack_4c;
  puVar5 = (undefined4 *)fl_create_constprop_0(param_1,auStack_48,param_2,param_3);
  if (puVar5 == (undefined4 *)0x0) {
    return uStack_4c;
  }
  puVar6 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (uStack_38 != 0) {
    uStack_4c = 0xffffffef;
    *(int *)(((uint)apuStack_58 & 0xffffe000) + 4) =
         *(int *)(((uint)apuStack_58 & 0xffffe000) + 4) + 0x200;
    for (piVar10 = *(int **)(iVar14 + 0x58); piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
      piVar13 = (int *)piVar10[1];
      if (*(uint *)((int)piVar13 + 4) == uStack_38) {
        if ((uStack_32 & 2) != 0) {
          __local_bh_enable_ip(0xc06ba502,0x200);
          goto LAB_c06ba3bc;
        }
        puVar7 = (uint *)((int)piVar13 + 8);
        HintPreloadData(puVar7);
        goto LAB_c06ba0f6;
      }
    }
    goto LAB_c06ba274;
  }
LAB_c06ba28c:
  uStack_4c = 0xfffffffe;
  if ((-1 < (int)((uint)uStack_32 << 0x1f)) || (uStack_4c = 0xfffffff4, puVar6 == (undefined4 *)0x0)
     ) goto LAB_c06ba3bc;
  iVar4 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar4 = *(int *)(param_1 + 0x1c8);
  }
  iVar15 = 0x1000 - _DAT_c084f484;
  if (0xfe0 < iVar15) goto LAB_c06ba334;
  *(int *)(((uint)apuStack_58 & 0xffffe000) + 4) =
       *(int *)(((uint)apuStack_58 & 0xffffe000) + 4) + 0x200;
  piVar10 = *(int **)(iVar4 + 0x58);
  if (piVar10 == (int *)0x0) {
    __local_bh_enable_ip(0xc06ba2f6,0x200);
    if (0 < iVar15) {
      bVar2 = false;
LAB_c06ba31e:
      if (iVar15 < 0x400) {
        bVar2 = true;
      }
      if (!bVar2) goto LAB_c06ba334;
      goto LAB_c06ba32a;
    }
  }
  else {
    iVar4 = 0;
    do {
      piVar10 = (int *)*piVar10;
      iVar4 = iVar4 + 1;
    } while (piVar10 != (int *)0x0);
    __local_bh_enable_ip(0xc06ba2f6,0x200);
    if (0 < iVar15) {
      if (iVar4 < 0x20) {
        bVar2 = iVar15 < 0x800;
        if (iVar4 < 1) {
          bVar2 = false;
        }
        goto LAB_c06ba31e;
      }
LAB_c06ba32a:
      iVar4 = capable(0xc);
      if (iVar4 != 0) {
LAB_c06ba334:
        puVar5[1] = uStack_38 & 0xffff0f00;
        uStack_4c = 0;
        *(int *)(((uint)apuStack_58 & 0xffffe000) + 4) =
             *(int *)(((uint)apuStack_58 & 0xffffe000) + 4) + 0x200;
        if (uStack_38 == 0) {
          do {
            do {
              uVar9 = prandom_u32();
              uVar8 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xf) << 8;
              puVar5[1] = uVar8;
            } while (uVar8 == 0);
            uVar9 = uVar9 & 0xff;
            piVar10 = *(int **)(&DAT_c084f084 + uVar9 * 4);
            while( true ) {
              if (piVar10 == (int *)0x0) goto LAB_c06ba472;
              if (uVar8 == piVar10[1]) break;
              piVar10 = (int *)*piVar10;
            }
          } while( true );
        }
        uVar9 = (uint)puVar5[1] >> 0x18;
        piVar13 = *(int **)(&DAT_c084f084 + uVar9 * 4);
joined_r0xc06ba36c:
        if (piVar13 == (int *)0x0) {
LAB_c06ba472:
          puVar5[0xd] = 0xffff8ad0;
          *puVar5 = *(undefined4 *)(&DAT_c084f084 + uVar9 * 4);
          HintPreloadData(0xc084f484);
          *(undefined4 **)(&DAT_c084f084 + ((uint)puVar5[1] >> 0x18) * 4) = puVar5;
          do {
            ExclusiveAccess(0xc084f484);
            bVar2 = (bool)hasExclusiveAccess(0xc084f484);
          } while (!bVar2);
          _DAT_c084f484 = _DAT_c084f484 + 1;
          __local_bh_enable_ip(0xc06ba472,0x200);
          if (uStack_38 == 0) {
            uVar9 = *(uint *)(((uint)apuStack_58 & 0xffffe000) + 8);
            if (param_2 + 0x10 < 0xfffffffc && param_2 + 0x14 <= uVar9) {
              uVar9 = 0;
            }
            if (uVar9 == 0) {
              arm_copy_to_user(param_2 + 0x10,puVar5 + 1);
            }
          }
          *(int *)(((uint)apuStack_58 & 0xffffe000) + 4) =
               *(int *)(((uint)apuStack_58 & 0xffffe000) + 4) + 0x200;
          puVar6[1] = puVar5;
          *puVar6 = *(undefined4 *)(iVar14 + 0x58);
          *(undefined4 **)(iVar14 + 0x58) = puVar6;
          __local_bh_enable_ip(0xc06ba4c4,0x200);
          return 0;
        }
        if (puVar5[1] != piVar13[1]) goto LAB_c06ba370;
        piVar10 = piVar13 + 2;
        HintPreloadData(piVar10);
        do {
          ExclusiveAccess(piVar10);
          bVar2 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar2);
        *piVar10 = *piVar10 + 1;
        __local_bh_enable_ip(0xc06ba37c,0x200);
        goto LAB_c06ba124;
      }
    }
  }
  uStack_4c = 0xffffff97;
  goto LAB_c06ba3bc;
LAB_c06ba370:
  piVar13 = (int *)*piVar13;
  goto joined_r0xc06ba36c;
  while( true ) {
    bVar2 = (bool)hasExclusiveAccess(puVar7);
    if (bVar2) break;
LAB_c06ba0f6:
    ExclusiveAccess(puVar7);
    uVar9 = *puVar7;
    if (uVar9 == (uStack_32 & 2)) goto LAB_c06ba10e;
  }
  *puVar7 = uVar9 + 1;
LAB_c06ba10e:
  if (uVar9 == 0) {
LAB_c06ba274:
    __local_bh_enable_ip(0xc06ba114,0x200);
LAB_c06ba27e:
    piVar13 = (int *)fl_lookup_constprop_0(uStack_38);
    if (piVar13 == (int *)0x0) goto LAB_c06ba28c;
  }
  else {
    __local_bh_enable_ip(0xc06ba114,0x200);
    if (piVar13 == (int *)0x0) goto LAB_c06ba27e;
  }
LAB_c06ba124:
  uStack_4c = 0xffffffef;
  if (-1 < (int)((uint)uStack_32 << 0x1e)) {
    uStack_4c = 0xffffffff;
    if ((*(char *)((int)piVar13 + 0x2c) != '\x01') &&
       (cVar1 = *(char *)(puVar5 + 0xb), cVar1 == *(char *)((int)piVar13 + 0x2c))) {
      if (cVar1 == '\x02') {
        if (*(int *)((int)piVar13 + 0x30) == puVar5[0xc]) goto LAB_c06ba15a;
      }
      else if ((cVar1 != '\x03') || (puVar5[0xc] == *(int *)((int)piVar13 + 0x30))) {
LAB_c06ba15a:
        uStack_4c = 0xfffffff4;
        if (puVar6 != (undefined4 *)0x0) {
          if (*(uint *)((int)piVar13 + 0x20) < (uint)puVar5[8]) {
            *(undefined4 *)((int)piVar13 + 0x20) = puVar5[8];
          }
          if (0 < puVar5[0xe] - *(int *)((int)piVar13 + 0x38)) {
            *(undefined4 *)((int)piVar13 + 0x38) = puVar5[0xe];
          }
          *(int *)(((uint)apuStack_58 & 0xffffe000) + 4) =
               *(int *)(((uint)apuStack_58 & 0xffffe000) + 4) + 0x200;
          puVar6[1] = piVar13;
          *puVar6 = *(undefined4 *)(iVar14 + 0x58);
          *(undefined4 **)(iVar14 + 0x58) = puVar6;
          __local_bh_enable_ip(0xc06ba168,0x200);
          call_rcu_sched(puVar5 + 9,0xc06b99b5);
          return 0;
        }
      }
    }
  }
  fl_release(piVar13);
LAB_c06ba3bc:
  call_rcu_sched(puVar5 + 9,0xc06b99b5);
  kfree(puVar6);
  return uStack_4c;
}
