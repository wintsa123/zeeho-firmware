// 功能：读取 /proc 目录：按 dir_context pos 处理，在 0x100 位置用 dir_emit 输出 "self"，0x101 输出 "thread-self"，之后从 pos-0x102 用 next_tgid 遍历进程组，经 has_pid_permissions 检查后以 snprintf("%d", tgid) 和 proc_fill_cache(proc_pid_instantiate) 输出；pos 越界直接返回 0。
// 名称：proc_pid_readdir
// 地址：0xc04c69d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_pid_readdir(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  char acStack_35 [17];

  uVar5 = param_2[2];
  iVar6 = param_2[3];
  if ((int)(-(uint)(0x8101 < uVar5) - iVar6) < 0 !=
      (SBORROW4(0,iVar6) != SBORROW4(-iVar6,(uint)(0x8101 < uVar5)))) {
    return 0;
  }
  iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 600);
  if (iVar6 == 0 && uVar5 == 0x100) {
    iVar6 = (*(code *)*param_2)(param_2,&DAT_c075720c,4,(code *)*param_2,uVar5,iVar6,
                                *(undefined4 *)(*(int *)(*(int *)(iVar7 + 0x30) + 0x28) + 0x24),0,10
                               );
    if (iVar6 != 0) {
      return 0;
    }
    param_2[2] = 0x101;
    param_2[3] = 0;
  }
  else if (iVar6 != 0 || uVar5 != 0x101) {
    iStack_40 = uVar5 - 0x102;
    goto LAB_c04c6a0e;
  }
  iVar6 = (*(code *)*param_2)(param_2,"thread-self",0xb,(code *)*param_2,0x101,0,
                              *(undefined4 *)(*(int *)(*(int *)(iVar7 + 0x34) + 0x28) + 0x24),0,10);
  if (iVar6 != 0) {
    return 0;
  }
  param_2[2] = 0x102;
  param_2[3] = 0;
  iStack_40 = 0;
LAB_c04c6a0e:
  iStack_3c = 0;
  next_tgid(&iStack_40,iVar7,iStack_40,0);
  iVar6 = iStack_40;
  iVar2 = iStack_3c;
  do {
    if (iVar2 == 0) {
      param_2[2] = 0x8102;
      param_2[3] = 0;
      return 0;
    }
    iStack_40 = iVar6;
    iStack_3c = iVar2;
    _cond_resched();
    iVar3 = has_pid_permissions(iVar7,iVar2,2);
    if (iVar3 != 0) {
      iVar3 = snprintf(acStack_35,0xd,"%d",iVar6);
      param_2[3] = 0;
      param_2[2] = iVar6 + 0x102;
      iVar3 = proc_fill_cache(param_1,param_2,acStack_35,iVar3,0xc04c5ced,iVar2,0);
      if (iVar3 == 0) {
        piVar4 = (int *)(iVar2 + 8);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar6 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar6 + -1;
        if (iVar6 + -1 == 0) {
          __put_task_struct(iVar2);
          return 0;
        }
        return 0;
      }
    }
    iStack_40 = iVar6 + 1;
    iStack_3c = iVar2;
    next_tgid(&iStack_48,iVar7,iStack_40,iVar2);
    iVar6 = iStack_48;
    iVar2 = iStack_44;
  } while( true );
}
