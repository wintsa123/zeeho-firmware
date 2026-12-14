// 功能：查找 /proc/pid/task 下的线程目录项：get_pid_task 取得父 task，按十进制解析名字（带溢出上限检查），find_task_by_pid_ns 在命名空间中找到线程并增加 task 引用，校验与传入 task 属于同一线程组（task+0x338 相同）后调用 proc_task_instantiate；否则返回 -ENOENT，最后释放引用。
// 名称：proc_task_lookup
// 地址：0xc04c5f38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_task_lookup(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  bool bVar10;
  bool bVar11;

  iVar1 = get_pid_task(*(undefined4 *)(param_1 + -0x28),0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  iVar3 = *(int *)(param_2 + 0x1c);
  pbVar7 = *(byte **)(param_2 + 0x20);
  if (iVar3 < 2) {
    if (iVar3 == 1) {
      uVar5 = (uint)*pbVar7;
      iVar3 = 0;
      goto LAB_c04c5f62;
    }
    uVar2 = 0;
LAB_c04c5fca:
    iVar3 = find_task_by_pid_ns(uVar2,*(undefined4 *)(*(int *)(param_2 + 0x5c) + 600));
    if (iVar3 != 0) {
      piVar6 = (int *)(iVar3 + 8);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar10 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar10);
      *piVar6 = *piVar6 + 1;
    }
    if (iVar3 != 0) {
      if (*(int *)(iVar1 + 0x338) == *(int *)(iVar3 + 0x338)) {
        uVar9 = proc_task_instantiate(param_1,param_2,iVar3,0);
      }
      else {
        uVar9 = 0xfffffffe;
      }
      piVar6 = (int *)(iVar3 + 8);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar10 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar10);
      *piVar6 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        __put_task_struct(iVar3);
      }
      goto LAB_c04c5f96;
    }
  }
  else {
    uVar5 = (uint)*pbVar7;
    if (uVar5 != 0x30) {
      iVar3 = iVar3 + -1;
LAB_c04c5f62:
      uVar5 = uVar5 - 0x30;
      if (uVar5 < 10) {
        uVar2 = 0;
        pbVar8 = pbVar7 + 1;
        do {
          uVar2 = uVar2 * 10 + uVar5;
          if ((int)(pbVar7 + 1 + (iVar3 - (int)pbVar8)) < 1) goto LAB_c04c5fca;
          uVar5 = *pbVar8 - 0x30;
          bVar11 = 8 < uVar5;
          bVar10 = uVar5 == 9;
          if (uVar5 < 10) {
            bVar11 = 0x19999996 < uVar2;
            bVar10 = uVar2 == 0x19999997;
          }
          pbVar8 = pbVar8 + 1;
        } while (!bVar11 || bVar10);
      }
    }
  }
  uVar9 = 0xfffffffe;
LAB_c04c5f96:
  piVar6 = (int *)(iVar1 + 8);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar3 = *piVar6;
    bVar10 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar10);
  *piVar6 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __put_task_struct(iVar1);
    return uVar9;
  }
  return uVar9;
}
