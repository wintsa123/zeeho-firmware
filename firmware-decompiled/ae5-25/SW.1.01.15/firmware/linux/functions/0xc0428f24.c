// 功能：系统调用 57，检查会话与父子关系，尝试变更目标进程组。
// 名称：sys_setpgid
// 地址：0xc0428f24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_setpgid(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_98 [128];

  iVar5 = *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x208);
  if (param_1 == 0) {
    param_1 = __task_pid_nr_ns(iVar5,0,0);
  }
  if (param_2 == 0) {
    param_2 = param_1;
  }
  if (param_2 < 0) {
    return 0xffffffea;
  }
  disableIRQinterrupts();
  iVar1 = find_task_by_vpid(param_1);
  if (iVar1 == 0) {
LAB_c0428f76:
    uVar4 = 0xfffffffd;
    goto LAB_c0428f7a;
  }
  if (*(int *)(iVar1 + 0x1a0) < 0) {
    uVar4 = 0xffffffea;
    goto LAB_c0428f7a;
  }
  if (*(int *)(*(int *)(iVar1 + 0x1f0) + 0x338) == *(int *)(iVar5 + 0x338)) {
    if (*(int *)(*(int *)(iVar1 + 0x208) + 0x23c) == *(int *)(*(int *)(iVar5 + 0x208) + 0x23c)) {
      if (-1 < *(int *)(iVar1 + 0xc) << 0x19) {
        uVar4 = 0xfffffff3;
        goto LAB_c0428f7a;
      }
      goto LAB_c0428faa;
    }
  }
  else {
    if (iVar5 != iVar1) goto LAB_c0428f76;
LAB_c0428faa:
    if (*(int *)(*(int *)(iVar1 + 0x338) + 0x11c) == 0) {
      if (param_2 == param_1) {
        iVar3 = *(int *)(iVar1 + 0x224);
      }
      else {
        iVar3 = find_vpid(param_2);
        iVar2 = pid_task(iVar3,1);
        if ((iVar2 == 0) ||
           (*(int *)(*(int *)(iVar2 + 0x208) + 0x23c) != *(int *)(*(int *)(iVar5 + 0x208) + 0x23c)))
        goto LAB_c0428fe2;
      }
      uVar4 = 0;
      if (*(int *)(*(int *)(iVar1 + 0x208) + 0x230) != iVar3) {
        change_pid(iVar1,1,iVar3);
      }
      goto LAB_c0428f7a;
    }
  }
LAB_c0428fe2:
  uVar4 = 0xffffffff;
LAB_c0428f7a:
  enableIRQinterrupts();
  return uVar4;
}
