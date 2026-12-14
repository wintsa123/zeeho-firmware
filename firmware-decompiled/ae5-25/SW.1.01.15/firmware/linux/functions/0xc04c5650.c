// 功能：map_files_d_revalidate：/proc/pid/map_files 目录项重验证；get_pid_task 取任务，mm_access 获取 mm，解析 dentry 名中的地址区间后 down_read 并 find_vma 检查该 VMA 起止是否匹配，同时按任务 cred 更新 inode uid/gid，返回 1 有效或 0（重验证失败）。
// 名称：map_files_d_revalidate
// 地址：0xc04c5650
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 map_files_d_revalidate(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iStack_28;
  int iStack_24;

  if ((param_2 & 0x40) == 0) {
    iVar7 = *(int *)(param_1 + 0x28);
    iVar2 = get_pid_task(*(undefined4 *)(iVar7 + -0x28),0);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = mm_access(iVar2,9);
    if (uVar3 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      if (uVar3 < 0xfffff001) {
        iVar4 = dname_to_vma_addr(param_1,&iStack_28,&iStack_24);
        if (iVar4 == 0) {
          iVar4 = uVar3 + 0x38;
          down_read(iVar4);
          piVar5 = (int *)find_vma(uVar3,iStack_28);
          if (((piVar5 == (int *)0x0) || (iStack_28 != *piVar5)) || (iStack_24 != piVar5[1])) {
            up_read(iVar4);
            mmput(uVar3);
            uVar6 = 0;
          }
          else {
            up_read(iVar4);
            mmput(uVar3);
            if ((*(int *)(iVar2 + 0x178) == 0) ||
               ((*(uint *)(*(int *)(iVar2 + 0x178) + 0x178) & 3) != 1)) {
              uVar6 = 1;
              *(undefined4 *)(iVar7 + 4) = 0;
              *(undefined4 *)(iVar7 + 8) = 0;
            }
            else {
              iVar4 = *(int *)(iVar2 + 0x304);
              *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar4 + 0x14);
              *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar4 + 0x18);
              uVar6 = 1;
            }
          }
        }
        else {
          mmput(uVar3);
        }
      }
    }
    piVar5 = (int *)(iVar2 + 8);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar7 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      __put_task_struct(iVar2);
      return uVar6;
    }
  }
  else {
    uVar6 = 0xfffffff6;
  }
  return uVar6;
}
