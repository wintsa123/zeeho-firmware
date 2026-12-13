// 功能：功能未能确认；可见对 find_task_by_vpid、ptrace_may_access 的调用。
// 名称：sys_get_robust_list
// 地址：0xc0451554
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_get_robust_list(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint extraout_r3;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 auStack_90 [128];

  puVar4 = auStack_90 + 0x80;
  if (DAT_c08008c8 == 0) {
    return 0xffffffda;
  }
  if (param_1 == 0) {
    iVar2 = *(int *)(((uint)puVar4 & 0xffffe000) + 0xc);
  }
  else {
    iVar2 = find_task_by_vpid();
    if (iVar2 == 0) {
      return 0xfffffffd;
    }
  }
  iVar1 = ptrace_may_access(iVar2,0x11);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar3 = *(undefined4 *)(iVar2 + 0x424);
  iVar2 = __put_user_4(param_3,*(int *)(((uint)puVar4 & 0xffffe000) + 8) + -1,0xc);
  if (iVar2 == 0) {
    uVar3 = __put_user_4(param_2,*(int *)((extraout_r3 & (uint)puVar4) + 8) + -1,uVar3);
    return uVar3;
  }
  return 0xfffffff2;
}
