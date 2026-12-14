// 功能：cgroup pid 列表 seq_file 的 next 回调：把位置推进到下一个 pid 项，按当前 pid namespace 将结构体中的 pid 转换成数值；越界则返回空。
// 名称：cgroup_pidlist_next
// 地址：0xc0457fec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cgroup_pidlist_next(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  uVar1 = param_2 + 4;
  iVar3 = (*(int **)(param_1 + 0x48))[2];
  if (uVar1 < (uint)(*(int *)(iVar3 + 8) + *(int *)(iVar3 + 0xc) * 4)) {
    iVar3 = **(int **)(param_1 + 0x48);
    iVar4 = *(int *)(*(int *)(iVar3 + 0x40) + 0x50);
    piVar2 = *(int **)(*(int *)(iVar3 + 8) + 0x40);
    if (iVar4 != 0) {
      piVar2 = (int *)piVar2[*(int *)(iVar4 + 0x44) + 0x23];
    }
    uVar5 = *(uint *)(param_2 + 4);
    if (*(undefined1 **)(*piVar2 + 0xa8) == &DAT_c0841108) {
      uVar5 = uVar5 >> 1 & 0x55555555 | (uVar5 & 0x55555555) << 1;
    }
    *param_3 = uVar5;
    param_3[1] = (int)uVar5 >> 0x1f;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
