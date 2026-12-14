// 功能：挂载传播遍历辅助：比较当前挂载 param_1 与基准 param_2 的挂载点/父挂载字段(0x70)，相同则返回其在挂载树中的下一个兄弟挂载（由 0x58 父链位置计算，遇到 param_2 返回 0）；不同则沿 mnt_parent(0x70) 向上回溯并检查子挂载链表(0x60/0x68)，返回与基准挂载同一挂载点的挂载，找不到返回 0。
// 名称：propagation_next.part.0
// 地址：0xc04ac034
// 组件：Linux
// 反编译器：Ghidra 12.2

int propagation_next_part_0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  do {
    iVar2 = *(int *)(param_1 + 0x70);
    if (iVar2 == *(int *)(param_2 + 0x70)) {
      iVar2 = *(int *)(param_1 + 0x58) + -0x58;
      if (param_2 == iVar2) {
        iVar2 = 0;
      }
      return iVar2;
    }
    piVar1 = (int *)(param_1 + 0x68);
    param_1 = iVar2;
  } while (*piVar1 == iVar2 + 0x60);
  return *piVar1 + -0x68;
}
