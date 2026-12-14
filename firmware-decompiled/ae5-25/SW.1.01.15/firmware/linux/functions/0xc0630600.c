// 功能：创建邻居项：校验地址长度和表参数，计算哈希并查找已有项；不存在时分配 neighbour 并调用表的 constructor 初始化，设置状态/定时器/parms 引用后加入哈希链，失败时回滚并返回错误指针。
// 名称：__neigh_create
// 地址：0xc0630600
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __neigh_create(int param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  size_t __n;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *__dest;
  int *piVar11;
  int *piVar12;
  byte bVar13;
  uint in_cpsr;
  size_t sStack_40;
  int iStack_3c;
  int *piStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  int iStack_2c;

  sStack_40 = *(size_t *)(param_1 + 8);
  iStack_3c = -30000;
  piVar10 = (int *)(param_1 + 0x104);
  HintPreloadData(piVar10);
  do {
    ExclusiveAccess(piVar10);
    puStack_30 = (undefined4 *)*piVar10;
    bVar1 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar1);
  *piVar10 = (int)puStack_30 + 1;
  piStack_38 = param_2;
  iStack_34 = param_4;
  if ((*(int *)(param_1 + 0xa8) <= (int)puStack_30) ||
     ((*(int *)(param_1 + 0xa4) <= (int)puStack_30 && (*(int *)(param_1 + 0xac) + 0x7724 < 0)))) {
    disableIRQinterrupts();
    *(int *)(*(int *)(param_1 + 0x10c) + 0x24) = *(int *)(*(int *)(param_1 + 0x10c) + 0x24) + 1;
    in_cpsr = in_cpsr & 0xffffff00;
    *(int *)(((uint)&sStack_40 & 0xffffe000) + 4) =
         *(int *)(((uint)&sStack_40 & 0xffffe000) + 4) + 0x200;
    piVar11 = *(int **)(param_1 + 0x110);
    uVar4 = piVar11[1];
    if (1 << (uVar4 & 0xff) < 1) {
      *(undefined4 *)(param_1 + 0xac) = 0xffff8ad0;
      __local_bh_enable_ip(0xc0630878,0x200);
    }
    else {
      iVar8 = 0;
      bVar1 = false;
      iStack_2c = param_1;
      do {
        piVar12 = (int *)(*piVar11 + iVar8 * 4);
        piVar5 = *(int **)(*piVar11 + iVar8 * 4);
        if (piVar5 != (int *)0x0) {
          do {
            if ((piVar5[5] == 1) && (-1 < *(char *)((int)piVar5 + 0x49))) {
              *piVar12 = *piVar5;
              *(undefined1 *)((int)piVar5 + 0x4b) = 1;
              neigh_cleanup_and_release();
              bVar1 = true;
            }
            else {
              piVar12 = piVar5;
            }
            piVar5 = (int *)*piVar12;
          } while (piVar5 != (int *)0x0);
          uVar4 = piVar11[1];
        }
        param_1 = iStack_2c;
        iVar8 = iVar8 + 1;
      } while (iVar8 < 1 << (uVar4 & 0xff));
      *(undefined4 *)(iStack_2c + 0xac) = 0xffff8ad0;
      __local_bh_enable_ip(0xc0630878,0x200);
      if (bVar1) goto LAB_c0630652;
    }
    if (*(int *)(param_1 + 0xa8) <= (int)puStack_30) {
      iVar8 = net_ratelimit();
      if (iVar8 != 0) {
        printk(&DAT_c0784a18,*(undefined4 *)(param_1 + 0x28));
      }
      disableIRQinterrupts();
      *(int *)(*(int *)(param_1 + 0x10c) + 0x2c) = *(int *)(*(int *)(param_1 + 0x10c) + 0x2c) + 1;
      goto LAB_c06308be;
    }
  }
LAB_c0630652:
  puVar2 = (undefined4 *)
           __kmalloc((uint)*(ushort *)(param_3 + 0x180) + *(int *)(param_1 + 4),0x2088020);
  if (puVar2 == (undefined4 *)0x0) {
LAB_c06308be:
    HintPreloadData(piVar10);
    do {
      ExclusiveAccess(piVar10);
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + -1;
    return (undefined4 *)0xffffff97;
  }
  piVar10 = (int *)(param_1 + 0x4c);
  HintPreloadData(piVar10);
  puVar2[0x10] = iStack_3c;
  puVar2[4] = iStack_3c;
  puVar2[6] = puVar2 + 6;
  puVar2[7] = puVar2 + 6;
  puVar2[0x26] = 0xc062ee25;
  puVar2[8] = 0;
  puVar2[0x13] = 0;
  *(undefined1 *)((int)puVar2 + 0x49) = 0;
  puVar2[0x1d] = 0;
  do {
    ExclusiveAccess(piVar10);
    bVar1 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar1);
  *piVar10 = *piVar10 + 1;
  puVar2[2] = param_1 + 0x2c;
  init_timer_key(puVar2 + 10,0,0);
  puVar2[0xe] = puVar2;
  puVar2[0xd] = 0xc06322f1;
  disableIRQinterrupts();
  **(int **)(param_1 + 0x10c) = **(int **)(param_1 + 0x10c) + 1;
  uVar4 = in_cpsr & 0xffffff00;
  __dest = puVar2 + 0x2b;
  puVar2[1] = param_1;
  puVar2[5] = 1;
  *(undefined1 *)((int)puVar2 + 0x4b) = 1;
  mmiocpy(__dest,piStack_38,sStack_40);
  puVar2[0x2a] = param_3;
  disableIRQinterrupts();
  **(int **)(param_3 + 0x29c) = **(int **)(param_3 + 0x29c) + 1;
  bVar13 = (uVar4 >> 0x1b & 1) != 0;
  if (((*(code **)(param_1 + 0x18) == (code *)0x0) ||
      (puVar3 = (undefined4 *)(**(code **)(param_1 + 0x18))(puVar2), -1 < (int)puVar3)) &&
     ((pcVar7 = *(code **)(*(int *)(param_3 + 0x130) + 0xa0), pcVar7 == (code *)0x0 ||
      (puVar3 = (undefined4 *)(*pcVar7)(param_3,puVar2), -1 < (int)puVar3)))) {
    iVar8 = puVar2[2];
    if (*(code **)(iVar8 + 0xc) != (code *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(iVar8 + 0xc))(puVar2);
      if ((int)puVar3 < 0) goto LAB_c06308f6;
      iVar8 = puVar2[2];
    }
    puVar2[3] = *(int *)(iVar8 + 0x44) * -2 + -30000;
    *(int *)(((uint)&sStack_40 & 0xffffe000) + 4) =
         *(int *)(((uint)&sStack_40 & 0xffffe000) + 4) + 0x200;
    piVar10 = *(int **)(param_1 + 0x110);
    uVar9 = *(uint *)(param_1 + 0x104);
    uVar4 = piVar10[1];
    uVar6 = 1 << (uVar4 & 0xff);
    if ((int)uVar6 < (int)uVar9) {
      disableIRQinterrupts();
      *(int *)(*(int *)(param_1 + 0x10c) + 8) = *(int *)(*(int *)(param_1 + 0x10c) + 8) + 1;
      piStack_38 = *(int **)(param_1 + 0x110);
      piVar10 = (int *)neigh_hash_alloc(uVar4 + 1,
                                        (uint)(byte)(((int)(uVar6 - uVar9) < 0) << 4 |
                                                     (uVar6 == uVar9) << 3 | (uVar9 <= uVar6) << 2 |
                                                     SBORROW4(uVar6,uVar9) << 1 | bVar13) << 0x1b);
      piVar12 = piStack_38;
      if (piVar10 == (int *)0x0) {
        piVar11 = piStack_38 + 2;
        piVar10 = piStack_38;
      }
      else {
        piVar11 = piVar10 + 2;
        uVar4 = piStack_38[1];
        if (1 << (uVar4 & 0xff) != 0) {
          uVar6 = 0;
          iStack_3c = 1;
          puStack_30 = puVar2;
          do {
            puVar2 = *(undefined4 **)(*piVar12 + uVar6 * 4);
            if (puVar2 != (undefined4 *)0x0) {
              do {
                uVar4 = (**(code **)(param_1 + 0x10))(puVar2 + 0x2b,puVar2[0x2a],piVar11);
                puVar3 = (undefined4 *)*puVar2;
                uVar4 = uVar4 >> (0x20U - piVar10[1] & 0xff);
                *puVar2 = *(undefined4 *)(*piVar10 + uVar4 * 4);
                *(undefined4 **)(*piVar10 + uVar4 * 4) = puVar2;
                puVar2 = puVar3;
              } while (puVar3 != (undefined4 *)0x0);
              uVar4 = piVar12[1];
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < (uint)(iStack_3c << (uVar4 & 0xff)));
          puVar2 = puStack_30;
        }
        *(int **)(param_1 + 0x110) = piVar10;
        call_rcu_sched(piStack_38 + 6,0xc062f32d);
      }
    }
    else {
      piVar11 = piVar10 + 2;
    }
    uVar4 = (**(code **)(param_1 + 0x10))(__dest,param_3,piVar11);
    __n = sStack_40;
    if (*(int *)(puVar2[2] + 0x1c) == 0) {
      uVar4 = uVar4 >> (0x20U - piVar10[1] & 0xff);
      puVar3 = *(undefined4 **)(*piVar10 + uVar4 * 4);
      while( true ) {
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined1 *)((int)puVar2 + 0x4b) = 0;
          if (iStack_34 != 0) {
            piVar11 = puVar2 + 5;
            HintPreloadData(piVar11);
            do {
              ExclusiveAccess(piVar11);
              bVar1 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar1);
            *piVar11 = *piVar11 + 1;
          }
          *puVar2 = *(undefined4 *)(*piVar10 + uVar4 * 4);
          *(undefined4 **)(*piVar10 + uVar4 * 4) = puVar2;
          __local_bh_enable_ip(0xc063093e,0x200);
          return puVar2;
        }
        if ((puVar3[0x2a] == param_3) && (iVar8 = memcmp(puVar3 + 0x2b,__dest,__n), iVar8 == 0))
        break;
        puVar3 = (undefined4 *)*puVar3;
      }
      if (iStack_34 != 0) {
        piVar10 = puVar3 + 5;
        HintPreloadData(piVar10);
        do {
          ExclusiveAccess(piVar10);
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = *piVar10 + 1;
      }
      __local_bh_enable_ip(0xc06307f0,0x200);
    }
    else {
      puVar3 = (undefined4 *)&DAT_ffffffea;
      __local_bh_enable_ip(0xc06307f0,0x200);
    }
  }
LAB_c06308f6:
  piVar10 = puVar2 + 5;
  HintPreloadData(piVar10);
  do {
    ExclusiveAccess(piVar10);
    iVar8 = *piVar10;
    bVar1 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar1);
  *piVar10 = iVar8 + -1;
  if (iVar8 + -1 == 0) {
    neigh_destroy(puVar2);
    return puVar3;
  }
  return puVar3;
}
