// 功能：map_files_get_link：获取 /proc/pid/map_files/<start>-<end> 符号链接目标；取任务 mm，解析目录名地址范围并 find_vma，校验 VMA 起止一致且有关联文件后，复制该 vma->vm_file 的 f_path 并 path_get，失败返回 -ENOENT。
// 名称：map_files_get_link
// 地址：0xc04c5754
// 组件：Linux
// 反编译器：Ghidra 12.2

int map_files_get_link(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iStack_28;
  int aiStack_24 [2];

  iVar2 = get_pid_task(*(undefined4 *)(*(int *)(param_1 + 0x28) + -0x28),0);
  if (iVar2 != 0) {
    iVar3 = get_task_mm();
    piVar6 = (int *)(iVar2 + 8);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      __put_task_struct(iVar2);
    }
    if (iVar3 != 0) {
      iVar2 = dname_to_vma_addr(param_1,&iStack_28,aiStack_24);
      if (iVar2 == 0) {
        down_read(iVar3 + 0x38);
        piVar6 = (int *)find_vma(iVar3,iStack_28);
        if ((((piVar6 == (int *)0x0) || (iStack_28 != *piVar6)) || (aiStack_24[0] != piVar6[1])) ||
           (iVar5 = piVar6[0x14], iVar5 == 0)) {
          iVar2 = -2;
        }
        else {
          uVar4 = *(undefined4 *)(iVar5 + 0xc);
          *param_2 = *(undefined4 *)(iVar5 + 8);
          param_2[1] = uVar4;
          path_get(param_2);
        }
        up_read(iVar3 + 0x38);
      }
      mmput(iVar3);
      return iVar2;
    }
  }
  return -2;
}
