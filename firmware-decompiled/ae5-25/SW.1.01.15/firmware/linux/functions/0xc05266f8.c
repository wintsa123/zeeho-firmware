// 功能：重新扫描分区表：先删除旧分区并通知驱动、检查容量变化，调用 check_partition 解析；失败时尝试 unlock_native_capacity 重试，成功后扩展分区表、add_partition 并发送 uevent。
// 名称：rescan_partitions
// 地址：0xc05266f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int rescan_partitions(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;

  while( true ) {
    while( true ) {
      iVar3 = drop_partitions(param_1,param_2);
      if (iVar3 != 0) {
        return iVar3;
      }
      pcVar8 = *(code **)(*(int *)(param_1 + 0x208) + 0x24);
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(param_1);
      }
      check_disk_size_change(param_1,param_2);
      *(undefined4 *)(param_2 + 0x44) = 0;
      if (*(int *)(param_1 + 0x4c) == 0 && *(int *)(param_1 + 0x48) == 0) {
        return 0;
      }
      uVar4 = check_partition(param_1,param_2);
      if (uVar4 == 0) {
        return 0;
      }
      if (uVar4 < 0xfffff001) break;
      if (uVar4 != 0xffffffe4) {
        return -5;
      }
      printk(&DAT_c0760f80,param_1 + 0xc);
      iVar3 = disk_unlock_native_capacity(param_1);
      if (iVar3 == 0) {
        return -5;
      }
    }
    if (*(char *)(uVar4 + 0x30) == '\0') break;
    printk(&DAT_c0760fa4,param_1 + 0xc);
    iVar3 = disk_unlock_native_capacity(param_1);
    if (iVar3 == 0) break;
LAB_c052687e:
    free_partitions(uVar4);
  }
  kobject_uevent(param_1 + 0x70,2);
  if (*(int *)(uVar4 + 0x2c) < 2) {
    iVar3 = 0;
  }
  else {
    iVar6 = *(int *)(uVar4 + 0x24);
    iVar3 = 0;
    iVar9 = 1;
    do {
      piVar1 = (int *)(iVar6 + 0x88);
      piVar2 = (int *)(iVar6 + 0x8c);
      iVar6 = iVar6 + 0x80;
      if (*piVar2 != 0 || *piVar1 != 0) {
        iVar3 = iVar9;
      }
      iVar9 = iVar9 + 1;
    } while (*(int *)(uVar4 + 0x2c) != iVar9);
  }
  disk_expand_part_tbl(param_1,iVar3);
  iVar3 = *(int *)(uVar4 + 0x2c);
  if (iVar3 < 2) {
LAB_c052681a:
    free_partitions(uVar4);
    return 0;
  }
  iVar6 = 1;
  do {
    puVar10 = (uint *)(*(int *)(uVar4 + 0x24) + iVar6 * 0x80);
    uVar11 = puVar10[2];
    uVar12 = puVar10[3];
    if (uVar11 != 0 || uVar12 != 0) {
      uVar13 = *puVar10;
      uVar14 = puVar10[1];
      uVar5 = *(uint *)(param_1 + 0x4c);
      bVar15 = uVar5 <= uVar14;
      if (uVar14 == uVar5) {
        bVar15 = *(uint *)(param_1 + 0x48) <= uVar13;
      }
      if (bVar15) {
        printk(&DAT_c0760fd4,param_1 + 0xc,iVar6,puVar10,uVar13,uVar14);
        iVar3 = disk_unlock_native_capacity(param_1);
        if (iVar3 != 0) goto LAB_c052687e;
      }
      else {
        uVar7 = uVar12 + uVar14 + CARRY4(uVar11,uVar13);
        bVar15 = uVar7 <= uVar5;
        if (uVar5 == uVar7) {
          bVar15 = uVar11 + uVar13 <= *(uint *)(param_1 + 0x48);
        }
        if (!bVar15) {
          printk(&DAT_c0760ffc,param_1 + 0xc,iVar6,puVar10,uVar11,uVar12);
          iVar3 = disk_unlock_native_capacity(param_1);
          if (iVar3 != 0) goto LAB_c052687e;
          uVar11 = *(uint *)(param_1 + 0x48) - uVar13;
          uVar12 = (*(int *)(param_1 + 0x4c) - uVar14) - (uint)(*(uint *)(param_1 + 0x48) < uVar13);
          puVar10 = (uint *)(*(int *)(uVar4 + 0x24) + iVar6 * 0x80);
        }
        uVar11 = add_partition(param_1,iVar6,uVar13,uVar14,uVar11,uVar12,puVar10[4],
                               (int)puVar10 + 0x15);
        if (0xfffff000 < uVar11) {
          printk(&DAT_c0761028,param_1 + 0xc,iVar6,-uVar11);
        }
      }
      iVar3 = *(int *)(uVar4 + 0x2c);
    }
    iVar6 = iVar6 + 1;
    if (iVar3 <= iVar6) goto LAB_c052681a;
  } while( true );
}
