// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __open_nocancel、__fxstat64、__close_nocancel、strlen、mempcpy，使用字符串 "LC_COLLATE"，并访问全局量 DAT_41e425a4，根据条件分支处理。
// 名称：FUN_41d91530
// 地址：0x41d91530
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d91530(undefined4 *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  char *__s;
  undefined4 uVar8;
  size_t sVar9;
  int *piVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 local_a0 [8];
  void *local_98;
  undefined4 local_94;
  stat64 sStack_90;

  piVar10 = (int *)local_a0;
  param_1[1] = 1;
  param_1[2] = 0;
  iVar3 = __open_nocancel(*param_1,0x80000);
  if (iVar3 < 0) {
    return;
  }
  iVar4 = __fxstat64(3,iVar3,&sStack_90);
  if (-1 < iVar4) {
    if ((sStack_90.st_mode & 0xf000) == 0x4000) {
      __close_nocancel(iVar3);
      __s = (char *)*param_1;
      sVar9 = strlen(__s);
      bVar1 = (&DAT_41e425a4)[param_2];
      iVar3 = -(bVar1 + sVar9 + 0xd & 0xfffffff8);
      piVar10 = (int *)(local_a0 + iVar3);
      puVar6 = mempcpy(local_a0 + iVar3 + 8,__s,sVar9);
      *(undefined1 *)(puVar6 + 1) = 0x5f;
      bVar2 = (&DAT_41e306f4)[param_2];
      *puVar6 = 0x5359532f;
      memcpy((void *)((int)puVar6 + 5),"LC_COLLATE" + bVar2,bVar1 + 1);
      iVar3 = __open_nocancel(local_a0 + iVar3 + 8,0x80000);
      if (iVar3 < 0) {
        return;
      }
      iVar4 = __fxstat64(3,iVar3,&sStack_90);
      if (iVar4 < 0) goto LAB_41d91616;
    }
    sVar9 = (size_t)sStack_90.st_size;
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar8 = *(undefined4 *)((undefined *)0x8 + iVar4);
    *piVar10 = iVar3;
    piVar10[1] = 0;
    local_94 = uVar8;
    pvVar5 = mmap((void *)0x0,sVar9,1,2,*piVar10,piVar10[1]);
    sVar9 = (size_t)sStack_90.st_size;
    if (pvVar5 != (void *)0xffffffff) {
      __close_nocancel(iVar3);
      if (pvVar5 == (void *)0x0) {
        return;
      }
      puVar6 = (undefined4 *)FUN_41d913bc(param_2,pvVar5,(size_t)sStack_90.st_size);
      if (puVar6 == (undefined4 *)0x0) {
        munmap(pvVar5,(size_t)sStack_90.st_size);
        return;
      }
      uVar8 = 1;
LAB_41d915b0:
      puVar6[3] = uVar8;
      *puVar6 = 0;
      param_1[2] = puVar6;
      return;
    }
    if (*(int *)((undefined *)0x8 + iVar4) == 0x26) {
      pvVar5 = malloc((size_t)sStack_90.st_size);
      local_98 = pvVar5;
      if (pvVar5 != (void *)0x0) {
        if (0 < (int)sVar9) {
          do {
            iVar7 = __read_nocancel(iVar3,pvVar5,sVar9);
            sVar9 = sVar9 - iVar7;
            pvVar5 = (void *)((int)pvVar5 + iVar7);
            if (iVar7 < 1) {
              free(local_98);
              if (iVar7 == 0) {
                *(undefined4 *)((undefined *)0x8 + iVar4) = 0x16;
              }
              goto LAB_41d91616;
            }
          } while (0 < (int)sVar9);
        }
        *(undefined4 *)((undefined *)0x8 + iVar4) = local_94;
        __close_nocancel(iVar3);
        puVar6 = (undefined4 *)FUN_41d913bc(param_2,local_98,(size_t)sStack_90.st_size);
        uVar8 = 0;
        if (puVar6 == (undefined4 *)0x0) {
          return;
        }
        goto LAB_41d915b0;
      }
    }
  }
LAB_41d91616:
  __close_nocancel(iVar3);
  return;
}
