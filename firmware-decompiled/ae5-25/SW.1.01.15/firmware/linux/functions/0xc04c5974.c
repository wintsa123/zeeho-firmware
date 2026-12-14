// 功能：pid_getattr：/proc/pid 目录项 getattr；generic_fillattr 填属性并清空 uid/gid 字段，pid_task 取任务后 has_pid_permissions(...,2) 检查读权限，无权限返回 -ENOENT，有则按任务 cred 填 uid/gid，并处理 zombie/线程组情况。
// 名称：pid_getattr
// 地址：0xc04c5974
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pid_getattr(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;

  psVar3 = *(short **)(param_2 + 0x28);
  uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x5c) + 600);
  generic_fillattr(psVar3,param_3,param_3,*(int *)(param_2 + 0x5c),param_4);
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x18) = 0;
  iVar1 = pid_task(*(undefined4 *)(psVar3 + -0x14));
  if (iVar1 != 0) {
    iVar2 = has_pid_permissions(uVar4,iVar1,2);
    if (iVar2 == 0) {
      return 0xfffffffe;
    }
    if ((*psVar3 == 0x416d) ||
       ((*(int *)(iVar1 + 0x178) != 0 && ((*(uint *)(*(int *)(iVar1 + 0x178) + 0x178) & 3) == 1))))
    {
      iVar1 = *(int *)(iVar1 + 0x304);
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
      *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
    }
  }
  return 0;
}
