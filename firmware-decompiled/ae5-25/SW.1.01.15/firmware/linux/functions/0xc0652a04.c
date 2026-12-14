// 功能：在 AVL 树中按目的地址查找 inet_peer，未命中则分配新节点并插入树，随后递增引用计数，同时受 peer 总数配额与锁保护。
// 名称：inet_getpeer.part.0
// 地址：0xc0652a04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * inet_getpeer_part_0(undefined4 *param_1,uint *param_2,int param_3)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 **ppuVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  undefined1 auStack_e0 [4];
  uint *puStack_dc;
  int *piStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  undefined1 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 auStack_c4 [40];

  *(int *)(((uint)auStack_e0 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_e0 & 0xffffe000) + 4) + 0x200;
  param_1[1] = param_1[1] + 1;
  puStack_cc = &DAT_51eb851f;
  iVar18 = 0;
  piStack_d8 = &DAT_c0815480;
  puStack_dc = param_2;
  iStack_d0 = param_3;
  do {
    puVar14 = (undefined4 *)*param_1;
    puStack_c8 = param_1;
    if (puVar14 == (undefined4 *)&DAT_c06f97f4) {
      puVar10 = auStack_c4;
    }
    else {
      if ((short)puStack_dc[4] == 2) {
        iVar15 = 8;
      }
      else {
        iVar15 = 0x10;
      }
      puVar9 = auStack_c4;
      do {
        puVar5 = puVar14 + 2;
        puVar8 = puStack_dc;
        while( true ) {
          puVar12 = puVar8 + 1;
          if (*puVar8 != *puVar5) break;
          puVar5 = puVar5 + 1;
          puVar8 = puVar12;
          if (puVar12 == (uint *)(iVar15 + (int)puStack_dc)) {
            piVar16 = puVar14 + 0x20;
            HintPreloadData(piVar16);
            do {
              ExclusiveAccess(piVar16);
              bVar2 = (bool)hasExclusiveAccess(piVar16);
            } while (!bVar2);
            *piVar16 = *piVar16 + 1;
            param_1[1] = param_1[1] + 1;
            __local_bh_enable_ip(0xc0652a8a,0x200);
            return puVar14;
          }
        }
        if (*puVar5 <= *puVar8) {
          puVar14 = puVar14 + 1;
        }
        puVar10 = puVar9 + 1;
        *puVar9 = puVar14;
        puVar14 = (undefined4 *)*puVar14;
        puVar9 = puVar10;
      } while (puVar14 != (undefined4 *)&DAT_c06f97f4);
    }
    if (iVar18 != 0) break;
    if ((int)param_1[2] < DAT_c080245c) {
      iVar18 = __divsi3(param_1[2] * (int)((longlong)(int)puStack_cc * 48000 >> 0x25));
      uVar20 = iVar18 * -100 + 60000;
    }
    else {
      uVar20 = 0;
    }
    ppuVar7 = (undefined4 **)(puVar10 + -1);
    if (ppuVar7 <= &puStack_c8) break;
    piVar16 = (int *)0x0;
    do {
      while( true ) {
        ppuVar7 = ppuVar7 + -1;
        piVar4 = (int *)**ppuVar7;
        if ((piVar4[0x20] == 0) && (uVar20 <= (uint)(*piStack_d8 - piVar4[0x1f]))) break;
LAB_c0652b2a:
        if (ppuVar7 == &puStack_c8) goto LAB_c0652b74;
      }
      piVar17 = piVar4 + 0x20;
      HintPreloadData(piVar17);
      do {
        ExclusiveAccess(piVar17);
        iVar18 = *piVar17;
        bVar2 = false;
        if (iVar18 == 0) {
          bVar3 = (bool)hasExclusiveAccess(piVar17);
          bVar2 = true;
          if (bVar3) {
            bVar2 = false;
            *piVar17 = -1;
          }
        }
      } while (bVar2);
      if (iVar18 != 0) goto LAB_c0652b2a;
      piVar4[0x1d] = (int)piVar16;
      piVar16 = piVar4;
    } while (ppuVar7 != &puStack_c8);
LAB_c0652b74:
    if (piVar16 == (int *)0x0) break;
    iVar18 = 0;
    puStack_d4 = puVar10;
    do {
      piVar4 = (int *)*param_1;
      iVar18 = iVar18 + 1;
      piVar17 = (int *)piVar16[0x1d];
      puStack_c8 = param_1;
      if (piVar4 == (int *)&DAT_c06f97f4) {
        puVar14 = auStack_c4;
      }
      else {
        puVar10 = auStack_c4;
        do {
          if ((short)piVar16[6] == 2) {
            iVar15 = 8;
          }
          else {
            iVar15 = 0x10;
          }
          puVar5 = (uint *)(piVar4 + 2);
          puVar8 = (uint *)(piVar16 + 2);
          while( true ) {
            puVar12 = puVar8 + 1;
            if (*puVar8 != *puVar5) break;
            puVar5 = puVar5 + 1;
            puVar8 = puVar12;
            puVar14 = puVar10;
            if (puVar12 == (uint *)(iVar15 + (int)(piVar16 + 2))) goto LAB_c0652bd2;
          }
          if (*puVar5 <= *puVar8) {
            piVar4 = piVar4 + 1;
          }
          puVar14 = puVar10 + 1;
          *puVar10 = piVar4;
          piVar4 = (int *)*piVar4;
          puVar10 = puVar14;
        } while (piVar4 != (int *)&DAT_c06f97f4);
      }
LAB_c0652bd2:
      if (piVar4 != piVar16) {
LAB_c0652c6c:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc0652c6c);
        (*pcVar1)();
      }
      if ((undefined *)*piVar16 == &DAT_c06f97f4) {
        puVar10 = puVar14 + -1;
        *(int *)*puVar10 = piVar16[1];
      }
      else {
        puVar10 = puVar14 + 1;
        *puVar14 = piVar16;
        piVar4 = (int *)*piVar16;
        puVar9 = puVar10;
        if ((undefined *)piVar4[1] == &DAT_c06f97f4) {
          piVar6 = piVar16;
        }
        else {
          do {
            piVar6 = piVar4 + 1;
            puVar10 = puVar9 + 1;
            *puVar9 = piVar6;
            piVar4 = (int *)piVar4[1];
            puVar9 = puVar10;
          } while ((undefined *)piVar4[1] != &DAT_c06f97f4);
        }
        puVar10 = puVar10 + -1;
        *piVar6 = *piVar4;
        *(int **)puVar14[-1] = piVar4;
        *piVar4 = *piVar16;
        piVar4[1] = piVar16[1];
        piVar4[7] = piVar16[7];
        if (piVar16 != (int *)*puVar14) goto LAB_c0652c6c;
        *puVar14 = piVar4;
      }
      peer_avl_rebalance_constprop_0(&puStack_c8,puVar10);
      param_1[2] = param_1[2] + -1;
      call_rcu_sched(piVar16 + 0x1d,0xc06526e1);
      piVar16 = piVar17;
    } while (piVar17 != (int *)0x0);
    puVar10 = puStack_d4;
  } while (iVar18 != 0 && iStack_d0 != 0);
  puVar14 = (undefined4 *)0x0;
  if ((iStack_d0 != 0) &&
     (puVar14 = (undefined4 *)kmem_cache_alloc(DAT_c0802458,0x2080020), puVar14 != (undefined4 *)0x0
     )) {
    uVar20 = puStack_dc[1];
    uVar11 = puStack_dc[2];
    uVar13 = puStack_dc[3];
    uVar19 = puStack_dc[4];
    puVar14[2] = *puStack_dc;
    puVar14[3] = uVar20;
    puVar14[4] = uVar11;
    puVar14[5] = uVar13;
    puVar14[6] = uVar19;
    puVar14[0x20] = 1;
    puVar14[0x1d] = 0;
    *puVar14 = &DAT_c06f97f4;
    puVar14[1] = &DAT_c06f97f4;
    puVar14[7] = 1;
    puVar14[0x18] = 0;
    puVar14[0x19] = 0;
    puVar14[0x1a] = 0xffff7360;
    puVar14[8] = 0xffffffff;
    puVar14[0x1b] = puVar14 + 0x1b;
    puVar14[0x1c] = puVar14 + 0x1b;
    *(undefined4 **)puVar10[-1] = puVar14;
    peer_avl_rebalance_constprop_0(&puStack_c8,puVar10 + -1);
    param_1[2] = param_1[2] + 1;
  }
  param_1[1] = param_1[1] + 1;
  __local_bh_enable_ip(0xc0652c4c,0x200);
  return puVar14;
}
