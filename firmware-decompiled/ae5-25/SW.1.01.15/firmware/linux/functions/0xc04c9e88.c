// 功能：读取 /proc/pid/ns/<类型> 符号链接目标：从 inode-8 取命名空间操作表、由 inode-0x28 取 pid 并通过 get_pid_task 取 task，ptrace_may_access(9) 检查权限，ns_get_name 生成命名空间名称（如 pid:[4026531836]），再用 readlink_copy 复制到用户缓冲区；失败返回 -EACCES，结束释放 task。
// 名称：proc_ns_readlink
// 地址：0xc04c9e88
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_ns_readlink(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 auStack_4a [54];

  uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x28) + -8);
  iVar2 = get_pid_task(*(undefined4 *)(*(int *)(param_1 + 0x28) + -0x28),0);
  if (iVar2 == 0) {
    iVar3 = -0xd;
  }
  else {
    iVar3 = ptrace_may_access(iVar2,9);
    if (iVar3 == 0) {
      iVar3 = -0xd;
    }
    else {
      iVar3 = ns_get_name(auStack_4a,0x32,iVar2,uVar6);
      if (-1 < iVar3) {
        iVar3 = readlink_copy(param_2,param_3,auStack_4a);
      }
    }
    piVar5 = (int *)(iVar2 + 8);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __put_task_struct(iVar2);
      return iVar3;
    }
  }
  return iVar3;
}
