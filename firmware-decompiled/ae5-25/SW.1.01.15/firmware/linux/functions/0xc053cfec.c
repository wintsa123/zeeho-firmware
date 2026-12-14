// 功能：哈希表延迟重哈希工作线程：根据当前负载与增长/收缩阈值决定扩容或收缩，分配新桶表挂接并逐桶迁移元素，旧表通过 call_rcu_sched 延迟释放，必要时重新调度自身。
// 名称：rht_deferred_worker
// 地址：0xc053cfec
// 组件：Linux
// 反编译器：Ghidra 12.2

void rht_deferred_worker(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  undefined8 uVar11;
  int iStack_40;
  int iStack_3c;
  uint *puStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;

  iStack_2c = param_1 + 0x10;
  mutex_lock(iStack_2c);
  puVar10 = *(uint **)(param_1 + -0x44);
  puVar1 = puVar10;
  do {
    puVar4 = puVar1;
    puVar1 = (uint *)puVar4[9];
  } while (puVar1 != (uint *)0x0);
  uVar3 = *puVar4;
  uVar2 = *(uint *)(param_1 + 0x1c);
  puStack_38 = puVar10;
  if (((uVar3 >> 2) * 3 < uVar2) &&
     (uVar2 = *(uint *)(param_1 + -0x24), uVar2 == 0 || uVar3 < uVar2)) {
    do {
      puVar1 = puVar10;
      puVar10 = (uint *)puVar1[9];
    } while ((uint *)puVar1[9] != (uint *)0x0);
    uVar11 = bucket_table_alloc(param_1 + -0x44,*puVar1 << 1,0x24000c0);
    uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
    iVar8 = (int)uVar11;
    if (iVar8 != 0) {
      uVar11 = rhashtable_rehash_attach_constprop_0(puVar1,iVar8);
      uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 != 0) {
        bucket_table_free(iVar8);
        uVar2 = extraout_r1_00;
      }
    }
    puStack_38 = *(uint **)(param_1 + -0x44);
LAB_c053d074:
    uStack_30 = puStack_38[9];
    if (uStack_30 == 0) goto LAB_c053d204;
    uVar3 = *puStack_38;
  }
  else {
    if ((*(char *)(param_1 + -0x17) == '\0') ||
       ((uVar2 = uVar3 * 0x66666667, (uVar3 * 3) / 10 <= *(uint *)(param_1 + 0x1c) ||
        (uVar2 = *(uint *)(param_1 + -0x20), uVar3 <= uVar2)))) goto LAB_c053d074;
    if ((*(int *)(param_1 + 0x1c) != 0) &&
       (uVar3 = 1 << (0x20U - LZCOUNT(((uint)(*(int *)(param_1 + 0x1c) * 3) >> 1) - 1) & 0xff),
       uVar2 < uVar3)) {
      uVar2 = uVar3;
    }
    uVar3 = *puVar10;
    if (uVar3 <= uVar2) goto LAB_c053d074;
    uStack_30 = puVar10[9];
    if (uStack_30 == 0) {
      uVar11 = bucket_table_alloc(param_1 + -0x44,uVar2,0x24000c0);
      uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
      iVar8 = (int)uVar11;
      if (iVar8 != 0) {
        uVar11 = rhashtable_rehash_attach_constprop_0(puVar10,iVar8);
        uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
        if ((int)uVar11 != 0) {
          bucket_table_free(iVar8);
          uVar2 = extraout_r1_01;
        }
      }
      puStack_38 = *(uint **)(param_1 + -0x44);
      goto LAB_c053d074;
    }
  }
  if (uVar3 != 0) {
    uStack_34 = (uint)&iStack_40 & 0xffffe000;
    uVar2 = 0;
    puVar10 = puStack_38;
    while( true ) {
      *(int *)(uStack_34 + 4) = *(int *)(uStack_34 + 4) + 0x200;
      iStack_3c = uVar2 + 10;
      iStack_40 = uVar2 * 4 + 0x28;
      while( true ) {
        iVar8 = *(int *)(param_1 + -0x44);
        piVar9 = *(int **)(iVar8 + 0x24);
        do {
          piVar5 = piVar9;
          piVar9 = (int *)piVar5[9];
        } while ((int *)piVar5[9] != (int *)0x0);
        piVar7 = *(int **)(iVar8 + iStack_3c * 4);
        piVar9 = (int *)(iVar8 + iStack_40);
        if ((int)piVar7 << 0x1f < 0) break;
        while (piVar6 = (int *)*piVar7, -1 < (int)piVar6 << 0x1f) {
          piVar9 = piVar7;
          piVar7 = piVar6;
        }
        iVar8 = (int)piVar7 - *(int *)(param_1 + -0x2c);
        if (*(code **)(param_1 + -0xc) == (code *)0x0) {
          uVar3 = (**(code **)(param_1 + -0x10))
                            (iVar8 + *(int *)(param_1 + -0x30),*(undefined4 *)(param_1 + -0x40),
                             piVar5[2]);
          uVar3 = *piVar5 - 1U & uVar3 >> 5;
        }
        else {
          uVar3 = (**(code **)(param_1 + -0xc))(iVar8,*(undefined4 *)(param_1 + -0x34),piVar5[2]);
          uVar3 = *piVar5 - 1U & uVar3 >> 5;
        }
        *piVar7 = piVar5[uVar3 + 10];
        piVar5[uVar3 + 10] = (int)piVar7;
        *piVar9 = (int)piVar6;
      }
      uVar2 = uVar2 + 1;
      puVar10[1] = puVar10[1] + 1;
      __local_bh_enable_ip(0xc053d18e,0x200);
      _cond_resched();
      if (*puStack_38 <= uVar2) break;
      puVar10 = *(uint **)(param_1 + -0x44);
    }
  }
  *(uint *)(param_1 + -0x44) = uStack_30;
  for (puVar10 = (uint *)puStack_38[5]; puVar10 != puStack_38 + 5; puVar10 = (uint *)*puVar10) {
    puVar10[2] = 0;
  }
  call_rcu_sched(puStack_38 + 7,0xc053cbb9);
  uVar2 = extraout_r1;
  if (*(int *)(uStack_30 + 0x24) != 0) {
    mutex_unlock(iStack_2c);
    queue_work_on(1,0,param_1);
    return;
  }
LAB_c053d204:
  mutex_unlock(iStack_2c,uVar2);
  return;
}
