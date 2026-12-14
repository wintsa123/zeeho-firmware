// 功能：打开 bsg 设备：按 minor 查找 bsg_device，引用所属队列，分配 bsg_command 并初始化等待队列和引用计数。
// 名称：bsg_open
// 地址：0xc0528fe8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * bsg_open(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 extraout_r1;
  char *__src;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  char cVar12;
  byte in_Q;

  mutex_lock(&DAT_c081cb18);
  if ((_DAT_c0847f9c == (uint *)0x0) || ((*(uint *)(param_1 + 0x2c) & 0xfff00) != *_DAT_c0847f9c)) {
    uVar3 = idr_find_slowpath(&DAT_c0847f9c);
  }
  else {
    uVar3 = _DAT_c0847f9c[(*(uint *)(param_1 + 0x2c) & 0xff) + 2];
  }
  if (uVar3 == 0) {
    mutex_unlock(&DAT_c081cb18);
    return (int *)0xffffffed;
  }
  piVar10 = (int *)(uVar3 + 0x10);
  HintPreloadData(piVar10);
  do {
    ExclusiveAccess(piVar10);
    iVar4 = *piVar10;
    bVar2 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar2);
  *piVar10 = iVar4 + 1;
  if ((iVar4 + 1 < 2) && (DAT_c08347bf == '\0')) {
    DAT_c08347bf = '\x01';
    warn_slowpath_null("include/linux/kref.h",0x2e);
  }
  mutex_unlock(&DAT_c081cb18);
  uVar6 = *(uint *)(param_1 + 0x2c);
  iVar4 = *(int *)(uVar3 + 0xc);
  mutex_lock(&DAT_c081cb18);
  for (piVar7 = *(int **)(&DAT_c0847fb8 + (uVar6 & 7) * 4);
      (piVar7 != (int *)0x0 && (piVar8 = piVar7 + -5, piVar8 != (int *)0x0));
      piVar7 = (int *)*piVar7) {
    if (iVar4 == *piVar8) {
      piVar10 = piVar7 + 2;
      HintPreloadData(piVar10);
      do {
        ExclusiveAccess(piVar10);
        bVar2 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar2);
      *piVar10 = *piVar10 + 1;
      mutex_unlock(&DAT_c081cb18);
      if (piVar8 < (int *)0xfffff000 || piVar7 == (int *)0xfffff014) goto LAB_c05290ea;
      goto LAB_c05290f0;
    }
  }
  mutex_unlock(&DAT_c081cb18);
  iVar11 = *(int *)(uVar3 + 0xc);
  piVar8 = (int *)&DAT_fffffffa;
  iVar4 = blk_get_queue(iVar11);
  if (iVar4 != 0) {
    piVar8 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)&DAT_fffffff4;
      blk_put_queue(iVar11);
    }
    else {
      piVar8[1] = (int)(piVar8 + 1);
      piVar8[2] = (int)(piVar8 + 1);
      piVar8[0x13] = 0x40;
      cVar12 = SCARRY4((int)piVar8,0x30);
      piVar8[3] = (int)(piVar8 + 3);
      piVar8[4] = (int)(piVar8 + 3);
      piVar8[5] = 0;
      piVar8[6] = 0;
      __init_waitqueue_head(piVar8 + 0xc,&DAT_c076143c,0xc0848014);
      __init_waitqueue_head(piVar8 + 10,"&bd->wq_done",0xc0848014);
      uVar6 = *(uint *)(param_2 + 0x1c);
      *piVar8 = iVar11;
      bVar2 = (uVar6 & 0x1000) != 0;
      iVar4 = uVar6 << 0x14;
      if (iVar4 < 0) {
        bVar1 = (iVar4 == 0) << 3 | 0x10U | bVar2 << 2 | cVar12 << 1;
        disableIRQinterrupts();
        piVar8[0x14] = piVar8[0x14] & 0xfffffffd;
      }
      else {
        bVar1 = (iVar4 == 0) << 3 | bVar2 << 2 | cVar12 << 1;
        disableIRQinterrupts();
        piVar8[0x14] = piVar8[0x14] | 2;
      }
      piVar8[7] = 1;
      mutex_lock(&DAT_c081cb18,extraout_r1,(uint)(bVar1 | in_Q) << 0x1b);
      uVar6 = *(uint *)(param_1 + 0x2c) & 7;
      iVar5 = uVar6 * 4;
      iVar4 = *(int *)(&DAT_c0847fb8 + iVar5);
      piVar8[5] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 4) = piVar8 + 5;
      }
      *(int **)(&DAT_c0847fb8 + uVar6 * 4) = piVar8 + 5;
      piVar8[6] = (int)(&DAT_c0847fb8 + iVar5);
      __src = *(char **)(*(int *)(iVar11 + 0x3a8) + 0x2c);
      if (__src == (char *)0x0) {
        __src = *(char **)(*(int *)(iVar11 + 0x3a8) + 8);
      }
      strncpy((char *)(piVar8 + 0xe),__src,0x13);
      mutex_unlock(&DAT_c081cb18);
      if (piVar8 < (int *)0xfffff001) {
LAB_c05290ea:
        *(int **)(param_2 + 0x78) = piVar8;
        return (int *)0x0;
      }
    }
  }
  HintPreloadData(piVar10);
  do {
    ExclusiveAccess(piVar10);
    iVar4 = *piVar10;
    bVar2 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar2);
  *piVar10 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    uVar9 = *(undefined4 *)(uVar3 + 4);
    if (*(code **)(uVar3 + 0x14) != (code *)0x0) {
      (**(code **)(uVar3 + 0x14))(uVar9);
    }
    put_device(uVar9);
  }
LAB_c05290f0:
  return piVar8;
}
