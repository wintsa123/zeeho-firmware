// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、mempcpy、__lxstat、__xstat、coprocessor_movefromRt，操作全局量 LAB_41dfec84、LAB_41dfecf6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dfec18
// 地址：0x41dfec18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_41dfec18(int param_1,int param_2,char *param_3,size_t param_4)

{
  void *pvVar1;
  undefined1 *puVar2;
  int iVar3;
  size_t __size;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_88;
  int iStack_84;
  __ino_t local_80;
  stat local_78;

  if (*param_3 == '.') {
    if (param_3[1] == '\0') {
      return 0;
    }
    if ((param_3[1] == '.') && (param_3[2] == '\0')) {
      return 0;
    }
  }
  iVar3 = *(int *)(param_1 + 0x14);
  uVar4 = param_4 + 2 + iVar3;
  if (*(uint *)(param_1 + 0x10) < uVar4) {
    __size = uVar4 * 2;
    *(size_t *)(param_1 + 0x10) = __size;
    pvVar1 = realloc(*(void **)(param_1 + 0xc),__size);
    if (pvVar1 == (void *)0x0) {
      return -1;
    }
    iVar3 = *(int *)(param_1 + 0x14);
    *(void **)(param_1 + 0xc) = pvVar1;
  }
  else {
    pvVar1 = *(void **)(param_1 + 0xc);
  }
  puVar2 = mempcpy((void *)((int)pvVar1 + iVar3),param_3,param_4);
  *puVar2 = 0;
  if (*(int *)(param_2 + 4) == -1) {
    if (-1 < *(int *)(param_1 + 0x1c) << 0x1d) {
      param_3 = *(char **)(param_1 + 0xc);
    }
    if (*(int *)(param_1 + 0x1c) << 0x1f < 0) {
      iVar3 = __lxstat(3,param_3,&local_78);
    }
    else {
      iVar3 = __xstat(3,param_3,&local_78);
    }
    if (-1 < iVar3) goto LAB_41dfec84;
LAB_41dfecf6:
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)((undefined *)0x8 + iVar3) != 0xd && *(int *)((undefined *)0x8 + iVar3) != 2) {
      return -1;
    }
    if (-1 < *(int *)(param_1 + 0x1c) << 0x1f) {
      if (*(int *)(param_2 + 4) == -1) {
        iVar3 = __lxstat(3,param_3,&local_78);
      }
      else {
        iVar3 = __fxstatat(3,*(int *)(param_2 + 4),param_3,&local_78,0x100);
      }
      if ((iVar3 != 0) || ((local_78.st_mode & 0xf000) != 0xa000)) goto LAB_41dfed5e;
      iVar3 = 6;
      goto LAB_41dfec9a;
    }
LAB_41dfed5e:
    iVar3 = 0xc;
  }
  else {
    iVar3 = __fxstatat(3,*(int *)(param_2 + 4),param_3,&local_78,
                       (*(uint *)(param_1 + 0x1c) & 1) << 8);
    if (iVar3 < 0) goto LAB_41dfecf6;
LAB_41dfec84:
    if ((local_78.st_mode & 0xf000) == 0x4000) {
      if ((*(int *)(param_1 + 0x1c) << 0x1e < 0) &&
         (*(int *)(param_1 + 0x2c) != local_78.st_dev._4_4_ ||
          *(int *)(param_1 + 0x28) != (int)local_78.st_dev)) {
        return 0;
      }
      if (-1 < *(int *)(param_1 + 0x1c) << 0x1f) {
        local_88 = (int)local_78.st_dev;
        iStack_84 = local_78.st_dev._4_4_;
        local_80 = local_78.st_ino;
        pvVar1 = tfind(&local_88,(void **)(param_1 + 0x30),(__compar_fn_t)&LAB_41dfeb98_1);
        if (pvVar1 != (void *)0x0) {
          return 0;
        }
        iVar3 = FUN_41dfebdc(param_1,&local_78,&local_78.st_ino);
        if (iVar3 != 0) goto LAB_41dfecc2;
      }
      iVar3 = FUN_41dfedd0(param_1,&local_78,param_2);
      goto LAB_41dfecc2;
    }
    if ((local_78.st_mode & 0xf000) == 0xa000) {
      iVar3 = 4;
    }
    else {
      iVar3 = 0;
    }
LAB_41dfec9a:
    if ((*(int *)(param_1 + 0x1c) << 0x1e < 0) &&
       (local_78.st_dev._4_4_ != *(int *)(param_1 + 0x2c) ||
        (int)local_78.st_dev != *(int *)(param_1 + 0x28))) {
      return 0;
    }
    iVar3 = iVar3 << 2;
  }
  iVar3 = (**(code **)(param_1 + 0x24))
                    (*(undefined4 *)(param_1 + 0xc),&local_78,
                     *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar3),param_1 + 0x14);
LAB_41dfecc2:
  if (((uint)(iVar3 == 2) & *(uint *)(param_1 + 0x1c) >> 4) == 0) {
    return iVar3;
  }
  return 0;
}
