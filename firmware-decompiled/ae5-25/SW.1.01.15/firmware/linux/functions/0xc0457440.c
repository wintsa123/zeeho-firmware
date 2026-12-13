// 功能：功能未能确认；可见将 param_2 写入 iVar2 偏移 0x4c 处的操作。
// 名称：cgroup_taskset_add.part.0
// 地址：0xc0457440
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_taskset_add_part_0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar1 = param_1 + 0x41c;
  if (iVar1 == *(int *)(param_1 + 0x41c)) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x418);
  if (*(int *)(iVar2 + 0x54) != 0) {
    piVar3 = *(int **)(param_1 + 0x420);
    iVar4 = *(int *)(param_1 + 0x41c);
    iVar5 = iVar2 + 0x4c;
    *(int **)(iVar4 + 4) = piVar3;
    *piVar3 = iVar4;
    piVar3 = *(int **)(iVar2 + 0x18);
    *(int *)(iVar2 + 0x18) = iVar1;
    *(int *)(param_1 + 0x41c) = iVar2 + 0x14;
    *(int **)(param_1 + 0x420) = piVar3;
    *piVar3 = iVar1;
    if (iVar5 == *(int *)(iVar2 + 0x4c)) {
      piVar3 = *(int **)(param_2 + 4);
      *(int *)(param_2 + 4) = iVar5;
      *(int *)(iVar2 + 0x4c) = param_2;
      *(int **)(iVar2 + 0x50) = piVar3;
      *piVar3 = iVar5;
    }
    iVar2 = *(int *)(iVar2 + 0x5c);
    iVar1 = iVar2 + 0x4c;
    if (iVar1 == *(int *)(iVar2 + 0x4c)) {
      piVar3 = *(int **)(iVar2 + 0x50);
      iVar4 = *(int *)(iVar2 + 0x4c);
      *(int **)(iVar4 + 4) = piVar3;
      *piVar3 = iVar4;
      piVar3 = *(int **)(param_2 + 0xc);
      *(int *)(param_2 + 0xc) = iVar1;
      *(int *)(iVar2 + 0x4c) = param_2 + 8;
      *(int **)(iVar2 + 0x50) = piVar3;
      *piVar3 = iVar1;
      return;
    }
  }
  return;
}
