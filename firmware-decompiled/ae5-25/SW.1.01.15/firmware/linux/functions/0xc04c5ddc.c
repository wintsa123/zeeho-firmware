// 功能：查找 map_files 目录项：get_pid_task 获取目标 task，ptrace_may_access(9) 检查权限，dname_to_vma_addr 解析目录名中的起止地址，get_task_mm 后 down_read mmap_sem，find_vma 校验 vm_start/vm_end 精确匹配且 vm_file 非空，再调用 proc_map_files_instantiate；结束后 up_read、mmput、释放 task 引用。
// 名称：proc_map_files_lookup
// 地址：0xc04c5ddc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_map_files_lookup(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iStack_28;
  int iStack_24;

  iVar2 = get_pid_task(*(undefined4 *)(param_1 + -0x28),0);
  if (iVar2 == 0) {
    return 0xfffffffe;
  }
  iVar3 = ptrace_may_access(iVar2,9);
  if (iVar3 == 0) {
    uVar5 = 0xfffffff3;
  }
  else {
    iVar3 = dname_to_vma_addr(param_2,&iStack_28,&iStack_24);
    if ((iVar3 == 0) && (iVar3 = get_task_mm(iVar2), iVar3 != 0)) {
      down_read(iVar3 + 0x38);
      piVar4 = (int *)find_vma(iVar3,iStack_28);
      if ((((piVar4 == (int *)0x0) || (iStack_28 != *piVar4)) || (iStack_24 != piVar4[1])) ||
         (piVar4[0x14] == 0)) {
        uVar5 = 0xfffffffe;
      }
      else {
        uVar5 = proc_map_files_instantiate
                          (param_1,param_2,iVar2,*(undefined4 *)(piVar4[0x14] + 0x20));
      }
      up_read(iVar3 + 0x38);
      mmput(iVar3);
    }
    else {
      uVar5 = 0xfffffffe;
    }
  }
  piVar4 = (int *)(iVar2 + 8);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __put_task_struct(iVar2);
    return uVar5;
  }
  return uVar5;
}
