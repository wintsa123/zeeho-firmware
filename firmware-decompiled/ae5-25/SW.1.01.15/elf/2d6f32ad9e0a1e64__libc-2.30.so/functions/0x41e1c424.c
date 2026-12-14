// 功能：内部函数：中止执行流程或报告断言失败；调用 DataMemoryBarrier、coprocessor_movefromRt、socket、ExclusiveAccess、hasExclusiveAccess，使用字符串 "ifaddrs != NULL"，并访问全局量 DAT_41e61814，根据条件分支处理。
// 名称：FUN_41e1c424
// 地址：0x41e1c424
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_41e1c424(int param_1)

{
  uint *puVar1;
  void *__ptr;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  size_t __size;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  void *local_30;
  int local_2c [2];

  if (-1 < (int)(_res_hconf._44_4_ << 0x1c)) {
    return;
  }
  if (*(int *)(param_1 + 8) != 2) {
    return;
  }
  DataMemoryBarrier(0x1b);
  iVar7 = DAT_41e61814;
  if (0 < DAT_41e61814) goto LAB_41e1c454;
  iVar11 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar6 = *(undefined4 *)((undefined *)0x8 + iVar11);
  iVar3 = socket(2,0x80002,0);
  if (iVar3 < 0) {
    return;
  }
  do {
    ExclusiveAccess(0x41e63d8c);
    bVar14 = DAT_41e63d8c == 0;
    if (!bVar14) goto LAB_41e1c4ca;
    bVar14 = (bool)hasExclusiveAccess(0x41e63d8c);
  } while (!bVar14);
  DAT_41e63d8c = 1;
  DataMemoryBarrier(0x1b);
  bVar14 = true;
LAB_41e1c4ca:
  if (!bVar14) {
    FUN_41dc3328();
  }
  iVar4 = DAT_41e63d8c;
  iVar7 = DAT_41e61814;
  if (DAT_41e61814 < 1) {
    FUN_41e1ab88(&local_30,local_2c,iVar3);
    pvVar5 = local_30;
    if (local_30 == (void *)0x0) {
      iVar7 = 0;
    }
    else {
      __ptr = malloc(local_2c[0] * 0xc);
      if (__ptr == (void *)0x0) {
        iVar7 = 0;
        DAT_41e62350 = (void *)0x0;
      }
      else {
        DAT_41e62350 = __ptr;
        if (local_2c[0] < 1) {
          __size = 0;
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          iVar10 = 0;
          iVar4 = local_2c[0];
          do {
            __size = iVar7 * 0xc;
            if (*(short *)((int)pvVar5 + 0x10) == 2) {
              uVar12 = *(undefined4 *)((int)pvVar5 + 0x14);
              *(undefined4 *)((int)__ptr + __size) = 2;
              *(undefined4 *)((int)__ptr + __size + 4) = uVar12;
              iVar2 = ioctl(iVar3,0x891b,pvVar5);
              __ptr = DAT_41e62350;
              iVar4 = local_2c[0];
              if (-1 < iVar2) {
                iVar7 = iVar7 + 1;
                *(undefined4 *)((int)DAT_41e62350 + __size + 8) =
                     *(undefined4 *)((int)pvVar5 + 0x14);
                __size = __size + 0xc;
              }
            }
            iVar10 = iVar10 + 1;
            pvVar5 = (void *)((int)pvVar5 + 0x20);
          } while (iVar10 < iVar4);
        }
        DAT_41e62350 = realloc(__ptr,__size);
        if (DAT_41e62350 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("ifaddrs != NULL","res_hconf.c",0x1c2,"_res_hconf_reorder_addrs");
        }
      }
      free(local_30);
    }
    *(undefined4 *)((undefined *)0x8 + iVar11) = uVar6;
    iVar11 = DAT_41e63d8c;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e63d8c);
      bVar14 = (bool)hasExclusiveAccess(0x41e63d8c);
    } while (!bVar14);
    DAT_41e63d8c = 0;
    DAT_41e61814 = iVar7;
    if (1 < iVar11) goto LAB_41e1c4f6;
  }
  else {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e63d8c);
      bVar14 = (bool)hasExclusiveAccess(0x41e63d8c);
    } while (!bVar14);
    DAT_41e63d8c = 0;
    if (iVar4 < 2) {
      close(iVar3);
      goto LAB_41e1c454;
    }
LAB_41e1c4f6:
    iVar7 = DAT_41e61814;
    DAT_41e63d8c = 0;
    FUN_41d88d10(&DAT_41e63d8c,0x81,1,0);
  }
  close(iVar3);
  if (iVar7 == 0) {
    return;
  }
LAB_41e1c454:
  piVar9 = *(int **)(param_1 + 0x10);
  puVar1 = (uint *)*piVar9;
  if (puVar1 != (uint *)0x0) {
    puVar8 = puVar1;
    piVar13 = piVar9;
    do {
      iVar3 = 0;
      pvVar5 = DAT_41e62350;
      do {
        if (((*(uint *)((int)pvVar5 + 4) ^ *puVar8) & *(uint *)((int)pvVar5 + 8)) == 0) {
          *piVar13 = (int)puVar1;
          *piVar9 = (int)puVar8;
          return;
        }
        iVar3 = iVar3 + 1;
        pvVar5 = (void *)((int)pvVar5 + 0xc);
      } while (iVar3 < iVar7);
      piVar13 = piVar13 + 1;
      puVar8 = (uint *)*piVar13;
    } while (puVar8 != (uint *)0x0);
  }
  return;
}
