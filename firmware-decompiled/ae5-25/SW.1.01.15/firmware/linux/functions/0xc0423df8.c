// 功能：访问被追踪任务虚拟内存：get_task_mm 后校验 ptrace 权限或 capability，调用 __access_remote_vm 读写并 mmput。
// 名称：ptrace_access_vm
// 地址：0xc0423df8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
ptrace_access_vm(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar1 = get_task_mm();
  if (iVar1 != 0) {
    if (((*(int *)(param_1 + 0x10) != 0) &&
        (*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) == *(int *)(param_1 + 500))) &&
       (((*(uint *)(iVar1 + 0x178) & 3) == 1 ||
        (iVar2 = ptracer_capable(param_1,*(undefined4 *)(iVar1 + 0x184)), iVar2 != 0)))) {
      uStack_24 = param_5;
      uStack_28 = param_4;
      uVar3 = __access_remote_vm(param_1,iVar1,param_2,param_3);
      mmput(iVar1);
      return uVar3;
    }
    mmput(iVar1);
  }
  return 0;
}
