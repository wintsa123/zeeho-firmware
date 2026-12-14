// 功能：挂载 cgroup 文件系统：检查 cgroup namespace 权限，解析挂载选项并查找/复用 cgroup_root，必要时初始化并 setup 根，最后 kernfs_mount_ns 挂载，失败时回滚释放资源。
// 名称：cgroup_mount
// 地址：0xc0459ed0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint cgroup_mount(undefined *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char *__s1;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int extraout_r1;
  int extraout_r1_00;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  bool bVar19;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar20;
  char *pcStack_70;
  undefined4 uStack_6c;
  uint uStack_64;
  undefined *puStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int *piStack_54;
  char *pcStack_50;
  undefined4 uStack_4c;
  char cStack_41;
  ushort auStack_40 [2];
  int iStack_3c;
  undefined4 uStack_38;
  char *pcStack_30;
  char cStack_2c;

  piVar12 = *(int **)(*(int *)(*(int *)(((uint)&pcStack_70 & 0xffffe000) + 0xc) + 0x334) + 0x18);
  uStack_64 = param_4;
  puStack_60 = param_1;
  uStack_5c = param_2;
  if (piVar12 == (int *)0x0) {
    iVar1 = ns_capable(_DAT_00000010,0x15);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if (DAT_c08008d6 != '\0') goto LAB_c0459f24;
LAB_c0459fde:
    disableIRQinterrupts();
    if (DAT_c08008d6 == '\0') {
      DAT_c08008d6 = '\x01';
      puStack_58 = &DAT_c0803d70;
      puVar3 = (undefined4 *)(DAT_c0803ee0 + -0x170);
      if (puVar3 != &DAT_c0803d70) {
        uStack_4c = 1;
        pcStack_50 = "kernel/cgroup.c";
        piStack_54 = piVar12;
        do {
          puVar8 = puVar3;
          do {
            puVar13 = puVar8 + 0x107;
            if (((puVar13 != (undefined4 *)puVar8[0x107]) ||
                ((undefined *)puVar8[0x106] != &DAT_c081752c)) && (DAT_c0834745 == '\0')) {
              DAT_c0834745 = (char)uStack_4c;
              warn_slowpath_null(pcStack_50,0x780);
            }
            if (-1 < (int)(puVar8[3] << 0x1d)) {
              piVar12 = (int *)puVar8[0x106];
              if ((piVar12 + 3 == (int *)piVar12[3]) && (piVar12 + 5 == (int *)piVar12[5])) {
                for (piVar4 = (int *)piVar12[7]; piVar12 + 7 != piVar4; piVar4 = (int *)*piVar4) {
                  cgroup_update_populated(piVar4[-4],1);
                }
              }
              puVar9 = (undefined4 *)piVar12[4];
              HintPreloadData(piVar12);
              piVar12[4] = (int)puVar13;
              puVar8[0x108] = puVar9;
              puVar8[0x107] = piVar12 + 3;
              *puVar9 = puVar13;
              do {
                ExclusiveAccess(piVar12);
                bVar19 = (bool)hasExclusiveAccess(piVar12);
              } while (!bVar19);
              *piVar12 = *piVar12 + 1;
            }
            piVar12 = puVar8 + 0x90;
            puVar8 = (undefined4 *)(*piVar12 + -0x240);
          } while (puVar3 != puVar8);
          puVar3 = (undefined4 *)(*(int *)(*piVar12 + -0xd0) + -0x170);
        } while (puVar3 != puStack_58);
        piVar12 = piStack_54;
      }
    }
    enableIRQinterrupts();
    if (puStack_60 == &DAT_c0817630) {
LAB_c045a09e:
      if (uStack_64 != 0) {
        printk(&DAT_c07517d0,uStack_64);
        if (piVar12 != (int *)0x0) {
          HintPreloadData(piVar12);
          do {
            ExclusiveAccess(piVar12);
            iVar1 = *piVar12;
            bVar19 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar19);
          *piVar12 = iVar1 + -1;
          if (iVar1 + -1 == 0) {
            free_cgroup_ns(piVar12);
            return 0xffffffea;
          }
        }
        return 0xffffffea;
      }
      DAT_c0841104 = 1;
      piVar4 = (int *)(puStack_60 + -0x3c);
      cgroup_get();
      puVar3 = (undefined4 *)&DAT_c0841108;
      uVar10 = 0x63677270;
      uVar6 = _DAT_c0841108;
      goto LAB_c045a0ce;
    }
  }
  else {
    HintPreloadData(piVar12);
    do {
      ExclusiveAccess(piVar12);
      bVar19 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar19);
    *piVar12 = *piVar12 + 1;
    iVar1 = ns_capable(piVar12[4],0x15);
    if (iVar1 == 0) {
      HintPreloadData(piVar12);
      do {
        ExclusiveAccess(piVar12);
        iVar1 = *piVar12;
        bVar19 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar19);
      *piVar12 = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        free_cgroup_ns(piVar12);
        return 0xffffffff;
      }
      return 0xffffffff;
    }
    if (DAT_c08008d6 == '\0') goto LAB_c0459fde;
LAB_c0459f24:
    if (puStack_60 == &DAT_c0817630) goto LAB_c045a09e;
  }
  cgroup_lock_and_drain_offline(0xc0841118);
  uVar2 = parse_cgroupfs_options(uStack_64,auStack_40);
  if (uVar2 == 0) {
    uVar14 = (uint)auStack_40[0];
    puVar8 = &DAT_c0817d14;
    uVar2 = 0;
    puVar3 = &DAT_c06d0dd8;
    do {
      if (((int)uVar14 >> (uVar2 & 0xff)) << 0x1f < 0) {
        puVar5 = (undefined1 *)puVar8[0x14];
        cVar18 = SBORROW4((int)puVar5,-0x3f7beef8);
        if (puVar5 != &DAT_c0841108) {
          piVar4 = *(int **)(puVar5 + 0x1c);
          cVar17 = ((uint)piVar4 & 4) != 0;
          if (((uint)piVar4 & 3) == 0) {
            disableIRQinterrupts();
            *piVar4 = *piVar4 + 1;
            in_Q = (in_cpsr >> 0x1b & 1) != 0;
            in_cpsr = in_cpsr & 0xffffff00;
          }
          else {
            if ((*(uint *)(puVar5 + 0x1c) & 2) != 0) goto LAB_c045a374;
            piVar4 = (int *)(puVar5 + 0x18);
            HintPreloadData(piVar4);
            do {
              ExclusiveAccess(piVar4);
              iVar1 = *piVar4;
              if (iVar1 == 0) goto LAB_c045a3e2;
              bVar19 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar19);
            *piVar4 = iVar1 + 1;
LAB_c045a3e2:
            cVar17 = true;
            cVar18 = false;
            if (iVar1 == 0) goto LAB_c045a374;
          }
          iVar1 = puVar8[0x14];
          if (-1 < *(int *)(iVar1 + 0x4c) << 0x1f) {
            piVar4 = *(int **)(iVar1 + 0x1c);
            if (((uint)piVar4 & 3) == 0) {
              disableIRQinterrupts();
              *piVar4 = *piVar4 + -1;
              in_Q = (in_cpsr >> 0x1b & 1) != 0;
              in_cpsr = in_cpsr & 0xffffff00;
            }
            else {
              piVar4 = (int *)(iVar1 + 0x18);
              HintPreloadData(piVar4);
              do {
                ExclusiveAccess(piVar4);
                iVar11 = *piVar4;
                bVar19 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar19);
              *piVar4 = iVar11 + -1;
              if (iVar11 + -1 == 0) {
                (**(code **)(iVar1 + 0x20))();
              }
            }
          }
          uVar14 = (uint)auStack_40[0];
        }
      }
      cVar18 = cStack_2c;
      __s1 = pcStack_30;
      uVar2 = uVar2 + 1;
      if (uVar2 == 7) goto LAB_c045a1d4;
      puVar8 = (undefined4 *)*puVar3;
      puVar3 = puVar3 + 1;
    } while( true );
  }
  goto LAB_c045a34a;
LAB_c045a374:
  mutex_unlock(&DAT_c08175d8);
  goto LAB_c045a37a;
  while( true ) {
    bVar19 = (bool)hasExclusiveAccess(piVar4);
    if (bVar19) break;
LAB_c045a488:
    ExclusiveAccess(piVar4);
    iVar11 = *piVar4;
    if (iVar11 == 0) goto LAB_c045a4a0;
  }
  *piVar4 = iVar11 + 1;
LAB_c045a4a0:
  if (iVar11 != 0) {
LAB_c045a274:
    piVar4 = (int *)&DAT_c08175f4;
    mutex_unlock(&DAT_c08175d8,iVar1);
    kfree(uStack_38);
    kfree(pcStack_30);
    uVar10 = 0x27e0eb;
    uVar6 = *puVar3;
LAB_c045a0ce:
    uStack_6c = 0;
    pcStack_70 = &cStack_41;
    uVar14 = kernfs_mount_ns(puStack_60,uStack_5c,uVar6,uVar10);
    uVar2 = uVar14;
    if (uVar14 < 0xfffff001 && piVar12 != piVar4) {
      mutex_lock(&DAT_c08175d8);
      disableIRQinterrupts();
      iVar1 = cset_cgroup_from_root(piVar12[6],puVar3);
      enableIRQinterrupts();
      mutex_unlock(&DAT_c08175d8);
      uVar2 = kernfs_node_dentry(*(undefined4 *)(iVar1 + 0x78),*(undefined4 *)(uVar14 + 0x5c));
      dput(uVar14);
    }
    bVar19 = SCARRY4(uVar2,0x1000);
    if ((uVar2 < 0xfffff001) && (bVar19 = false, cStack_41 != '\0')) {
      if (uStack_64 == 0) goto LAB_c045a138;
LAB_c045a3ee:
      warn_slowpath_null("kernel/cgroup.c",0x8ed);
      iVar1 = extraout_r1;
    }
    else {
      iVar1 = puVar3[0x13] << 0x1f;
      if (-1 < iVar1) {
        piVar4 = (int *)puVar3[7];
        if (((uint)piVar4 & 3) == 0) {
          iVar1 = (uint)(byte)((((uint)piVar4 & 4) != 0) << 2 | 8U | bVar19 << 1 | in_Q) << 0x1b;
          disableIRQinterrupts();
          *piVar4 = *piVar4 + -1;
        }
        else {
          piVar4 = puVar3 + 6;
          HintPreloadData(piVar4);
          do {
            ExclusiveAccess(piVar4);
            iVar11 = *piVar4;
            bVar19 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar19);
          *piVar4 = iVar11 + -1;
          if (iVar11 + -1 == 0) {
            (*(code *)puVar3[8])();
            iVar1 = extraout_r1_00;
          }
        }
      }
      if (uStack_64 == 0) goto LAB_c045a138;
      if (cStack_41 != '\0') goto LAB_c045a3ee;
    }
    deactivate_super(uStack_64,iVar1);
    goto LAB_c045a138;
  }
LAB_c045a46a:
  mutex_unlock(&DAT_c08175d8);
  cVar17 = '\x01';
  cVar18 = '\0';
  if (uStack_64 != 0) {
    deactivate_super(uStack_64);
  }
LAB_c045a37a:
  cVar16 = '\0';
  cVar15 = '\0';
  msleep(10);
  puVar7 = *(uint **)(*(int *)(((uint)&pcStack_70 & 0xffffe000) + 0xc) + 4);
  disableIRQinterrupts();
  *puVar7 = *puVar7 | 1;
  uVar2 = 0xfffffdff;
  kfree(uStack_38,(uint)(byte)(cVar15 << 4 | cVar16 << 3 | cVar17 << 2 | cVar18 << 1 | in_Q) << 0x1b
       );
  kfree(pcStack_30);
  goto LAB_c045a138;
LAB_c045a1d4:
  puVar8 = DAT_c0817610;
  if ((undefined4 **)DAT_c0817610 != &DAT_c0817610) {
LAB_c045a1fe:
    puVar3 = puVar8 + -0x4c;
    if (puVar3 != (undefined4 *)&DAT_c0841108) {
      if (__s1 == (char *)0x0) {
        if (uVar14 == 0) {
          if ((cVar18 == '\0') || (puVar8[-0x4b] == 0)) goto LAB_c045a2a2;
        }
        else if (puVar8[-0x4b] == uVar14) goto LAB_c045a2a2;
      }
      else {
        iVar1 = strcmp(__s1,(char *)(puVar8 + 0x409));
        if (iVar1 == 0) {
          if (uVar14 == 0) {
            if ((cVar18 == '\0') || (puVar8[-0x4b] == 0)) goto LAB_c045a2a2;
LAB_c045a346:
            uVar2 = 0xfffffff0;
            goto LAB_c045a34a;
          }
          if (puVar8[-0x4b] != uVar14) goto LAB_c045a346;
LAB_c045a2a2:
          if (puVar8[2] != iStack_3c) {
            printk(&DAT_c07517f8);
          }
          uStack_64 = kernfs_pin_sb(*puVar3,0);
          cVar17 = 0xffffefff < uStack_64;
          cVar18 = SCARRY4(uStack_64,0x1000);
          if (0xfffff000 < uStack_64) goto LAB_c045a374;
          piVar4 = (int *)puVar8[-0x45];
          if (((uint)piVar4 & 3) == 0) {
            iVar1 = (uint)(byte)((((uint)piVar4 & 4) != 0) << 2 | 8U | cVar18 << 1 | in_Q) << 0x1b;
            disableIRQinterrupts();
            *piVar4 = *piVar4 + 1;
            in_Q = (in_cpsr >> 0x1b & 1) != 0;
            goto LAB_c045a274;
          }
          if ((puVar8[-0x45] & 2) != 0) goto LAB_c045a46a;
          piVar4 = puVar8 + -0x46;
          iVar1 = 1;
          HintPreloadData(piVar4);
          goto LAB_c045a488;
        }
      }
    }
    puVar8 = (undefined4 *)*puVar8;
    if ((undefined4 **)puVar8 == &DAT_c0817610) goto LAB_c045a222;
    goto LAB_c045a1fe;
  }
LAB_c045a222:
  if ((uVar14 == 0) && (cStack_2c == '\0')) {
    uVar2 = 0xffffffea;
  }
  else if (piVar12 == (int *)&DAT_c08175f4) {
    puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424c8,0x24080c0);
    if (puVar3 == (undefined4 *)0x0) {
      uVar2 = 0xfffffff4;
    }
    else {
      init_cgroup_root(puVar3,auStack_40);
      uVar20 = cgroup_setup_root(puVar3,auStack_40[0]);
      iVar1 = (int)((ulonglong)uVar20 >> 0x20);
      uVar2 = (uint)uVar20;
      if (uVar2 == 0) {
        uStack_64 = 0;
        goto LAB_c045a274;
      }
      idr_destroy(puVar3 + 0x4f);
      kfree(puVar3);
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
LAB_c045a34a:
  mutex_unlock(&DAT_c08175d8);
  kfree(uStack_38);
  kfree(pcStack_30);
LAB_c045a138:
  if (piVar12 != (int *)0x0) {
    HintPreloadData(piVar12);
    do {
      ExclusiveAccess(piVar12);
      iVar1 = *piVar12;
      bVar19 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar19);
    *piVar12 = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      free_cgroup_ns(piVar12);
      return uVar2;
    }
  }
  return uVar2;
}
