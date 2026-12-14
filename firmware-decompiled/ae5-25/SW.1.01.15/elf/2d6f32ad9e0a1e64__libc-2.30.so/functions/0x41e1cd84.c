// 功能：内部函数：中止执行流程或报告断言失败；调用 __xstat64、coprocessor_movefromRt、memset、FUN_41e1cb20、FUN_41e1b6a8，使用字符串 "/etc/resolv.conf"，并访问全局量 LAB_41e1ce44，按多分支选择处理路径。
// 名称：FUN_41e1cd84
// 地址：0x41e1cd84
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_41e1cd84(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 sStack_80;

  iVar1 = __xstat64(3,"/etc/resolv.conf",&sStack_80);
  if (iVar1 != 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    switch(*(undefined4 *)((undefined *)0x8 + iVar1)) {
    case 1:
    case 2:
    case 0xd:
    case 0x14:
    case 0x15:
    case 0x28:
      memset(&sStack_80,0,0x68);
      break;
    default:
      goto switchD_41e1cdaa_caseD_3;
    }
  }
  iVar1 = FUN_41e1cb20();
  if (iVar1 == 0) {
switchD_41e1cdaa_caseD_3:
    return (int *)0x0;
  }
  piVar2 = *(int **)(iVar1 + 0x10);
  if ((((piVar2 == (int *)0x0) || (*(int *)(iVar1 + 0x14) != sStack_80.st_mtim.tv_sec)) ||
      (*(int *)(iVar1 + 0x18) != sStack_80.st_mtim.tv_nsec)) ||
     (((*(int *)(iVar1 + 0x1c) != sStack_80.st_ctim.tv_sec ||
       (*(int *)(iVar1 + 0x20) != sStack_80.st_ctim.tv_nsec)) ||
      ((*(int *)(iVar1 + 0x34) != sStack_80.st_ino._4_4_ ||
        *(int *)(iVar1 + 0x30) != (int)sStack_80.st_ino ||
       (*(int *)(iVar1 + 0x2c) != sStack_80.st_size._4_4_ ||
        *(int *)(iVar1 + 0x28) != (int)sStack_80.st_size)))))) {
    piVar2 = (int *)FUN_41e1b6a8(0);
    if (piVar2 == (int *)0x0) goto LAB_41e1ce44;
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_41e1cb70();
    }
    *(int **)(iVar1 + 0x10) = piVar2;
    *(__time_t *)(iVar1 + 0x14) = sStack_80.st_mtim.tv_sec;
    *(long *)(iVar1 + 0x18) = sStack_80.st_mtim.tv_nsec;
    *(__time_t *)(iVar1 + 0x1c) = sStack_80.st_ctim.tv_sec;
    *(long *)(iVar1 + 0x20) = sStack_80.st_ctim.tv_nsec;
    *(int *)(iVar1 + 0x30) = (int)sStack_80.st_ino;
    *(int *)(iVar1 + 0x34) = sStack_80.st_ino._4_4_;
    *(int *)(iVar1 + 0x28) = (int)sStack_80.st_size;
    *(int *)(iVar1 + 0x2c) = sStack_80.st_size._4_4_;
  }
  if (*piVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("conf->__refcount > 0","resolv_conf.c",0xb8,"__resolv_conf_get_current");
  }
  iVar1 = *piVar2 + 1;
  *piVar2 = iVar1;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("conf->__refcount > 0","resolv_conf.c",0xba,"__resolv_conf_get_current");
  }
LAB_41e1ce44:
  FUN_41e1cba4();
  return piVar2;
}
