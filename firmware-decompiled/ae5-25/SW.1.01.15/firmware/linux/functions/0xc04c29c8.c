// 功能：m_start：maps 序列迭代起始；按 file 私有的上次位置恢复遍历，get_pid_task 获取目标任务并增加 mm 引用、down_read mmap_sem，返回指定位置的 vma 或 gate vma，取不到则返回错误/空。
// 名称：m_start
// 地址：0xc04c29c8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * m_start(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;

  uVar8 = *(uint *)(param_1 + 0x28);
  if (uVar8 != 0xffffffff) {
    piVar9 = *(int **)(param_1 + 0x48);
    uVar7 = *param_2;
    iVar2 = get_pid_task(*(undefined4 *)(*piVar9 + -0x28),0);
    piVar9[1] = iVar2;
    if (iVar2 == 0) {
      return (uint *)0xfffffffd;
    }
    piVar6 = (int *)piVar9[2];
    if (piVar6 != (int *)0x0) {
      piVar4 = piVar6 + 10;
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        if (iVar2 == 0) goto LAB_c04c2a1a;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + 1;
LAB_c04c2a1a:
      if (iVar2 != 0) {
        down_read(piVar6 + 0xe);
        iVar2 = get_gate_vma(piVar6);
        piVar9[3] = iVar2;
        if ((uVar8 != 0) && (puVar3 = (uint *)find_vma(piVar6,uVar8 - 1), puVar3 != (uint *)0x0)) {
          if (uVar8 < *puVar3) {
            return puVar3;
          }
          puVar5 = (uint *)piVar9[3];
          if (puVar3 != puVar5) {
            if ((uint *)puVar3[2] != (uint *)0x0) {
              return (uint *)puVar3[2];
            }
            if (puVar5 != (uint *)0x0) {
              return puVar5;
            }
          }
        }
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        if (uVar7 < (uint)piVar6[0xd]) {
          puVar3 = (uint *)*piVar6;
          if (uVar7 == 0) {
            return puVar3;
          }
          do {
            uVar7 = uVar7 - 1;
            *(uint *)(param_1 + 0x28) = *puVar3;
            *(undefined4 *)(param_1 + 0x2c) = 0;
            puVar3 = (uint *)puVar3[2];
          } while (uVar7 != 0);
          return puVar3;
        }
        if ((piVar6[0xd] == uVar7) && ((uint *)piVar9[3] != (uint *)0x0)) {
          return (uint *)piVar9[3];
        }
        iVar2 = piVar9[2];
        up_read(iVar2 + 0x38);
        mmput(iVar2);
      }
    }
  }
  return (uint *)0x0;
}
