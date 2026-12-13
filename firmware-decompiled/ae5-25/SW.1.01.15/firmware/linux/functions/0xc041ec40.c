// 功能：功能未能确认；可见对 current_is_single_threaded、copy_fs_struct 的调用。
// 名称：sys_unshare
// 地址：0xc041ec40
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_unshare(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_18;
  int iStack_14;

  if ((int)(param_1 << 3) < 0) {
    param_1 = param_1 | 0x10200;
  }
  bVar7 = (int)(param_1 << 0x17) < 0;
  if (bVar7) {
    param_1 = param_1 | 0x800;
  }
  iStack_18 = 0;
  iStack_14 = 0;
  if ((bVar7) || ((int)(param_1 << 0x14) < 0)) {
    param_1 = param_1 | 0x10000;
  }
  if ((int)(param_1 << 0xe) < 0) {
    param_1 = param_1 | 0x200;
  }
  if (((((param_1 & 0x81f8f0ff) != 0) ||
       (((param_1 & 0x10900) != 0 &&
        (iVar3 = *(int *)(((uint)&iStack_18 & 0xffffe000) + 0xc),
        iVar3 + 0x240 != *(int *)(iVar3 + 0x240))))) ||
      (((param_1 & 0x900) != 0 &&
       (1 < **(int **)(*(int *)(((uint)&iStack_18 & 0xffffe000) + 0xc) + 0x33c))))) ||
     (((int)(param_1 << 0x17) < 0 && (iVar3 = current_is_single_threaded(), iVar3 == 0)))) {
    return -0x16;
  }
  uVar4 = ((param_1 ^ 0x200) & 0x3ff) >> 9;
  piVar1 = *(int **)(*(int *)(((uint)&iStack_18 & 0xffffe000) + 0xc) + 0x32c);
  if (piVar1 == (int *)0x0) {
    uVar4 = 1;
  }
  if ((uVar4 == 0) && (*piVar1 != 1)) {
    piVar1 = (int *)copy_fs_struct();
    if (piVar1 == (int *)0x0) {
      return -0xc;
    }
    iVar3 = unshare_fd(param_1,&iStack_18);
    if (iVar3 != 0) {
      free_fs_struct(piVar1);
      return iVar3;
    }
  }
  else {
    iVar3 = unshare_fd(param_1,&iStack_18);
    piVar1 = (int *)0x0;
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if ((param_1 & 0x10000000) != 0) {
    iVar3 = -0x16;
    goto LAB_c041eda2;
  }
  iVar3 = unshare_nsproxy_namespaces(param_1,&iStack_14,0,piVar1);
  if (iVar3 != 0) goto LAB_c041eda2;
  if ((piVar1 == (int *)0x0) && (iStack_18 == 0)) {
    if ((param_1 & 0x8040000) == 0) {
      if (iStack_14 == 0) {
        return 0;
      }
    }
    else {
LAB_c041edfe:
      exit_sem(*(undefined4 *)(((uint)&iStack_18 & 0xffffe000) + 0xc));
    }
  }
  else if ((param_1 & 0x8040000) != 0) goto LAB_c041edfe;
  if ((int)(param_1 << 4) < 0) {
    exit_shm(*(undefined4 *)(((uint)&iStack_18 & 0xffffe000) + 0xc));
    iVar5 = *(int *)(((uint)&iStack_18 & 0xffffe000) + 0xc);
    *(int *)(iVar5 + 0x324) = iVar5 + 0x324;
    *(int *)(iVar5 + 0x328) = iVar5 + 0x324;
  }
  if (iStack_14 != 0) {
    switch_task_namespaces(*(undefined4 *)(((uint)&iStack_18 & 0xffffe000) + 0xc));
  }
  piVar2 = piVar1;
  if (piVar1 != (int *)0x0) {
    piVar2 = *(int **)(*(int *)(((uint)&iStack_18 & 0xffffe000) + 0xc) + 0x32c);
    *(int **)(*(int *)(((uint)&iStack_18 & 0xffffe000) + 0xc) + 0x32c) = piVar1;
    iVar5 = *piVar2;
    *piVar2 = iVar5 + -1;
    if (iVar5 + -1 != 0) {
      piVar2 = (int *)0x0;
    }
  }
  piVar1 = piVar2;
  if (iStack_18 != 0) {
    iVar6 = *(int *)(((uint)&iStack_18 & 0xffffe000) + 0xc);
    iVar5 = *(int *)(iVar6 + 0x330);
    *(int *)(iVar6 + 0x330) = iStack_18;
    iStack_18 = iVar5;
  }
LAB_c041eda2:
  if (iStack_18 != 0) {
    put_files_struct();
  }
  if (piVar1 != (int *)0x0) {
    free_fs_struct(piVar1);
  }
  return iVar3;
}
