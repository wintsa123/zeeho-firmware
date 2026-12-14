// 功能：打开 sg 字符设备：取 sg_device 引用，检查设备打开计数与独占标志，自动 PM 获取 SCSI 设备，分配 sg_fd 私有结构并初始化请求链表与等待队列，失败回滚。
// 名称：sg_open
// 地址：0xc05a5fcc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * sg_open(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  char cVar12;
  char cVar13;
  byte bVar14;
  uint in_cpsr;
  undefined1 auStack_34 [20];

  uVar8 = *(uint *)(param_2 + 0x1c);
  uVar7 = *(uint *)(param_1 + 0x2c);
  nonseekable_open();
  if ((uVar8 & 0x83) == 0x80) {
    return (int *)0xffffffff;
  }
  disableIRQinterrupts();
  piVar2 = (int *)sg_lookup_dev(uVar7 & 0xfffff);
  if (piVar2 == (int *)0x0) {
    return (int *)&DAT_fffffffa;
  }
  if (piVar2[10] != 0) {
    return (int *)0xffffffed;
  }
  piVar11 = piVar2 + 0x10;
  HintPreloadData(piVar11);
  do {
    ExclusiveAccess(piVar11);
    iVar6 = *piVar11;
    bVar1 = (bool)hasExclusiveAccess(piVar11);
  } while (!bVar1);
  *piVar11 = iVar6 + 1;
  if ((iVar6 + 1 < 2) && (DAT_c08347fb == '\0')) {
    DAT_c08347fb = '\x01';
    warn_slowpath_null("include/linux/kref.h",0x2e);
  }
  bVar14 = (in_cpsr >> 0x1b & 1) != 0;
  if ((int *)0xfffff000 < piVar2) {
    return piVar2;
  }
  piVar3 = (int *)scsi_device_get(*piVar2);
  if (piVar3 != (int *)0x0) goto LAB_c05a61a2;
  piVar3 = (int *)scsi_autopm_get_device(*piVar2);
  if (piVar3 == (int *)0x0) {
    if ((int)(uVar8 << 0x14) < 0) {
      mutex_lock(piVar2 + 3);
      if ((uVar8 & 0x80) == 0) {
        if ((char)piVar2[0xb] != '\0') goto LAB_c05a61d0;
LAB_c05a62a4:
        uVar8 = 0;
        if (piVar2[0xc] < 1) goto LAB_c05a609e;
      }
      else {
        if (0 < piVar2[0xc]) {
LAB_c05a61d0:
          piVar4 = (int *)0xfffffff0;
          goto LAB_c05a61d4;
        }
LAB_c05a6098:
        uVar8 = uVar8 & 0x80;
        *(undefined1 *)(piVar2 + 0xb) = 1;
LAB_c05a609e:
        *(undefined1 *)(piVar2 + 0xd) = 0;
        piVar2[6] = (uint)*(ushort *)(*(int *)(*piVar2 + 4) + 0x338);
      }
      piVar4 = (int *)kmem_cache_alloc(_DAT_c08424c4,0x2088220);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)&DAT_fffffff4;
      }
      else {
        cVar12 = (int *)0xfffffff3 < piVar4;
        cVar13 = SCARRY4((int)piVar4,0xc);
        __init_waitqueue_head(piVar4 + 3,"&sfp->read_wait",&DAT_c0849ae0);
        piVar4[0x10] = (int)(piVar4 + 0x10);
        piVar4[0x11] = (int)(piVar4 + 0x10);
        piVar4[0x395] = 1;
        __mutex_init(piVar4 + 5,"&sfp->f_mutex",&DAT_c0849ae0);
        piVar4[2] = (int)piVar2;
        piVar4[8] = 6000;
        piVar4[9] = 6000;
        *(undefined2 *)(piVar4 + 0x393) = 0;
        *(undefined1 *)((int)piVar4 + 0xe4f) = 0;
        disableIRQinterrupts();
        if (piVar2[10] == 0) {
          puVar5 = (undefined4 *)piVar2[9];
          piVar2[9] = (int)piVar4;
          *piVar4 = (int)(piVar2 + 8);
          piVar4[1] = (int)puVar5;
          *puVar5 = piVar4;
          if (DAT_c0822c4c != DAT_c0822c58) {
            DAT_c0822c4c = DAT_c0822c58;
          }
          uVar7 = *(uint *)(*(int *)(*piVar2 + 4) + 0x308);
          if (0x3ffffe < uVar7) {
            uVar7 = 0x3fffff;
          }
          iVar6 = DAT_c0822c58;
          if ((int)(uVar7 * 0x200) <= DAT_c0822c58) {
            iVar6 = uVar7 * 0x200;
          }
          sg_build_reserve(piVar4,iVar6);
          HintPreloadData(piVar11);
          do {
            ExclusiveAccess(piVar11);
            iVar6 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar6 + 1;
          if ((iVar6 + 1 < 2) && (DAT_c08347fb == '\0')) {
            DAT_c08347fb = '\x01';
            warn_slowpath_null("include/linux/kref.h",0x2e);
          }
          __module_get(0);
          if (piVar4 < (int *)0xfffff001) {
            *(int **)(param_2 + 0x78) = piVar4;
            piVar2[0xc] = piVar2[0xc] + 1;
            mutex_unlock(piVar2 + 3);
            goto LAB_c05a61a2;
          }
        }
        else {
          kfree(piVar4,(uint)(byte)(cVar12 << 2 | 8U | cVar13 << 1 | bVar14) << 0x1b);
          piVar4 = (int *)0xffffffed;
        }
      }
      if (uVar8 != 0) {
        *(undefined1 *)(piVar2 + 0xb) = 0;
        __wake_up(piVar2 + 1,1);
      }
      goto LAB_c05a61d4;
    }
    iVar6 = scsi_block_when_processing_errors(*piVar2);
    if (iVar6 != 0) {
      piVar10 = piVar2 + 3;
      mutex_lock(piVar10);
      piVar9 = piVar2 + 1;
      if ((uVar8 & 0x80) == 0) {
        do {
          if ((char)piVar2[0xb] == '\0') goto LAB_c05a62a4;
          mutex_unlock(piVar10);
          if ((piVar2[10] == 0) && ((char)piVar2[0xb] != '\0')) {
            init_wait_entry(auStack_34);
            while ((piVar4 = (int *)prepare_to_wait_event(piVar9,auStack_34,1), piVar2[10] == 0 &&
                   ((char)piVar2[0xb] != '\0'))) {
              if (piVar4 != (int *)0x0) goto LAB_c05a630a;
              schedule();
            }
            finish_wait(piVar9,auStack_34);
          }
          mutex_lock(piVar10);
        } while (piVar2[10] == 0);
      }
      else {
        do {
          if (piVar2[0xc] < 1) goto LAB_c05a6098;
          mutex_unlock(piVar10);
          if ((piVar2[10] == 0) && (piVar2[0xc] != 0)) {
            init_wait_entry(auStack_34);
            while ((piVar4 = (int *)prepare_to_wait_event(piVar9,auStack_34,1), piVar2[10] == 0 &&
                   (piVar2[0xc] != 0))) {
              if (piVar4 != (int *)0x0) goto LAB_c05a630a;
              schedule();
            }
            finish_wait(piVar9,auStack_34);
          }
          mutex_lock(piVar10);
        } while (piVar2[10] == 0);
      }
      piVar4 = (int *)0xffffffed;
      goto LAB_c05a61d4;
    }
    piVar4 = (int *)&DAT_fffffffa;
    goto LAB_c05a61da;
  }
LAB_c05a61e0:
  scsi_device_put(*piVar2);
LAB_c05a61a2:
  HintPreloadData(piVar11);
  do {
    ExclusiveAccess(piVar11);
    iVar6 = *piVar11;
    bVar1 = (bool)hasExclusiveAccess(piVar11);
  } while (!bVar1);
  *piVar11 = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    sg_device_destroy(piVar11);
  }
  return piVar3;
LAB_c05a630a:
  mutex_lock(piVar10);
LAB_c05a61d4:
  mutex_unlock(piVar2 + 3);
LAB_c05a61da:
  scsi_autopm_put_device(*piVar2);
  piVar3 = piVar4;
  goto LAB_c05a61e0;
}
