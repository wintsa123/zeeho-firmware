// 功能：处理 BLKPG 分区 ioctl：检查 CAP_SYS_ADMIN，复制 blkpg_ioctl_arg，按 ADD/DEL/RESIZE 分支操作分区表并同步、失效缓存。
// 名称：blkpg_ioctl
// 地址：0xc05236f8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint blkpg_ioctl(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  bool bVar11;
  uint uStack_118;
  uint uStack_114;
  uint *puStack_110;
  uint *puStack_10c;
  uint uStack_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  uint uStack_ec;
  uint uStack_e8;
  int iStack_e4;
  uint auStack_e0 [4];
  uint auStack_d0 [4];
  uint auStack_c0 [4];
  uint uStack_b0;
  uint uStack_28;

  iVar1 = capable(0x15);
  if (iVar1 == 0) {
    return 0xfffffff3;
  }
  puVar6 = *(uint **)(((uint)&uStack_118 & 0xffffe000) + 8);
  puVar3 = (uint *)(param_2 + 0x10);
  puVar4 = puVar3;
  if (param_2 < 0xfffffff0) {
    puVar4 = (uint *)((int)puVar3 + (-1 - (int)puVar6));
  }
  if (param_2 < 0xfffffff0 && puVar3 <= puVar6) {
    puVar6 = (uint *)0x0;
  }
  if (puVar6 == (uint *)0x0) {
    iVar1 = arm_copy_from_user(auStack_e0,param_2,0x10);
    puVar4 = auStack_e0;
    puVar3 = (uint *)((0x10 - iVar1) + (int)puVar4);
    if (iVar1 == 0) {
      puVar6 = *(uint **)(((uint)&uStack_118 & 0xffffe000) + 8);
      puVar3 = (uint *)(auStack_e0[3] + 0x98);
      puVar4 = puVar3;
      if (auStack_e0[3] < 0xffffff68) {
        puVar4 = (uint *)((int)puVar3 + (-1 - (int)puVar6));
      }
      if (auStack_e0[3] < 0xffffff68 && puVar3 <= puVar6) {
        puVar6 = (uint *)0x0;
      }
      if (puVar6 == (uint *)0x0) {
        iVar1 = arm_copy_from_user(auStack_c0,auStack_e0[3],0x98);
        if (iVar1 == 0) {
          uVar9 = *(undefined4 *)(param_1 + 0x48);
          if ((*(int *)(param_1 + 0x34) != param_1) || ((int)uStack_b0 < 1)) {
            return 0xffffffea;
          }
          if (auStack_e0[0] == 2) {
            iVar1 = disk_get_part(uVar9,uStack_b0);
            if (iVar1 != 0) {
              iVar2 = bdget(*(undefined4 *)(iVar1 + 0x128));
              put_device(iVar1 + 0x28);
              if (iVar2 == 0) {
                return 0xfffffff4;
              }
              iVar1 = iVar2 + 0x10;
              mutex_lock(iVar1);
              if (*(int *)(iVar2 + 4) == 0) {
                fsync_bdev(iVar2);
                invalidate_bdev(iVar2);
                mutex_lock(param_1 + 0x10);
                delete_partition(uVar9,uStack_b0);
                mutex_unlock(param_1 + 0x10);
                mutex_unlock(iVar1);
                bdput(iVar2);
                return 0;
              }
              mutex_unlock(iVar1);
              bdput(iVar2);
              return 0xfffffff0;
            }
          }
          else {
            uVar5 = (int)auStack_c0[1] >> 9;
            uVar7 = (int)auStack_c0[3] >> 9;
            if (auStack_e0[0] != 3) {
              if (auStack_e0[0] != 1) {
                return 0xffffffea;
              }
              param_1 = param_1 + 0x10;
              uStack_100 = auStack_c0[0] >> 9 | auStack_c0[1] << 0x17;
              uVar10 = auStack_c0[2] >> 9 | auStack_c0[3] << 0x17;
              uStack_fc = uVar5;
              uStack_f8 = uVar7;
              mutex_lock(param_1);
              disk_part_iter_init(auStack_d0,uVar9,2);
              uStack_108 = uStack_100 + uVar10;
              uStack_104 = uStack_fc + uVar7 + CARRY4(uStack_100,uVar10);
              uStack_ec = uVar10;
              do {
                do {
                  puStack_110 = (uint *)disk_part_iter_next(auStack_d0);
                  uStack_118 = uStack_ec;
                  if (puStack_110 == (uint *)0x0) {
                    disk_part_iter_exit(auStack_d0);
                    uStack_114 = uStack_f8;
                    puStack_10c = puStack_110;
                    uVar5 = add_partition(uVar9,uStack_b0,uStack_100,uStack_fc);
                    mutex_unlock(param_1);
                    if (uVar5 < 0xfffff001) {
                      uVar5 = 0;
                    }
                    return uVar5;
                  }
                  uVar5 = *puStack_110;
                  uVar7 = puStack_110[1];
                  bVar11 = uStack_104 <= uVar7;
                  if (uVar7 == uStack_104) {
                    bVar11 = uStack_108 <= uVar5;
                  }
                } while (bVar11);
                uVar7 = uVar7 + puStack_110[3] + (uint)CARRY4(uVar5,puStack_110[2]);
                bVar11 = uVar7 <= uStack_fc;
                if (uStack_fc == uVar7) {
                  bVar11 = uVar5 + puStack_110[2] <= uStack_100;
                }
              } while (bVar11);
              disk_part_iter_exit(auStack_d0);
              mutex_unlock(param_1);
              return 0xfffffff0;
            }
            uVar10 = auStack_c0[0] >> 9 | auStack_c0[1] << 0x17;
            uStack_ec = auStack_c0[2] >> 9 | auStack_c0[3] << 0x17;
            uStack_e8 = uVar7;
            puVar4 = (uint *)disk_get_part(uVar9,uStack_b0);
            if (puVar4 != (uint *)0x0) {
              uStack_108 = bdget(puVar4[0x4a]);
              if (uStack_108 == 0) {
                put_device(puVar4 + 10);
                return 0xfffffff4;
              }
              param_1 = param_1 + 0x10;
              iVar1 = uStack_108 + 0x10;
              mutex_lock(iVar1);
              mutex_lock(param_1);
              if (puVar4[1] == uVar5 && *puVar4 == uVar10) {
                disk_part_iter_init(auStack_d0,uVar9,2);
                uStack_f8 = uVar10 + uStack_ec;
                uStack_f4 = uVar5 + uStack_e8 + CARRY4(uVar10,uStack_ec);
                iStack_e4 = iVar1;
                do {
                  do {
                    do {
                      puVar3 = (uint *)disk_part_iter_next(auStack_d0);
                      iVar1 = iStack_e4;
                      if (puVar3 == (uint *)0x0) {
                        disk_part_iter_exit(auStack_d0);
                        uVar5 = uStack_108;
                        puVar4[2] = uStack_ec;
                        puVar4[3] = uStack_e8;
                        iVar2 = *(int *)(uStack_108 + 8);
                        *(uint *)(iVar2 + 0x30) = auStack_c0[2];
                        *(uint *)(iVar2 + 0x34) = auStack_c0[3];
                        mutex_unlock(iVar1);
                        mutex_unlock(param_1);
                        bdput(uVar5);
                        put_device(puVar4 + 10);
                        return 0;
                      }
                    } while (puVar3[0x5a] == uStack_b0);
                    uVar7 = *puVar3;
                    uVar8 = puVar3[1];
                    bVar11 = uStack_f4 <= uVar8;
                    if (uVar8 == uStack_f4) {
                      bVar11 = uStack_f8 <= uVar7;
                    }
                  } while (bVar11);
                  uStack_100 = uVar7 + puVar3[2];
                  uStack_fc = uVar8 + puVar3[3] + (uint)CARRY4(uVar7,puVar3[2]);
                  bVar11 = uStack_fc <= uVar5;
                  if (uVar5 == uStack_fc) {
                    bVar11 = uStack_100 <= uVar10;
                  }
                } while (bVar11);
                disk_part_iter_exit(auStack_d0);
                uVar5 = 0xfffffff0;
              }
              else {
                uVar5 = 0xffffffea;
              }
              mutex_unlock(iVar1);
              mutex_unlock(param_1);
              bdput(uStack_108);
              put_device(puVar4 + 10);
              return uVar5;
            }
          }
          return 0xfffffffa;
        }
        puVar4 = auStack_c0;
        puVar3 = (uint *)((0x98 - iVar1) + (int)puVar4);
      }
      else {
        puVar3 = auStack_c0;
        iVar1 = 0x98;
      }
    }
  }
  else {
    puVar3 = auStack_e0;
    iVar1 = 0x10;
  }
  __memzero(puVar3,iVar1,puVar4);
  return 0xfffffff2;
}
