// 功能：IPv6 接口 seq_file 起始回调：按 net 设备哈希表和序号定位设备，持相关锁。
// 名称：if6_seq_start
// 地址：0xc069cb6c
// 组件：Linux
// 反编译器：Ghidra 12.2

int if6_seq_start(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_8c [128];

  *(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar2 = *(int **)(param_1 + 0x48);
  if (param_2[1] == 0 && *param_2 == 0) {
    iVar4 = 0;
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  else {
    iVar4 = *piVar2;
    if (0xf < iVar4) {
      return 0;
    }
  }
  piVar3 = (int *)(&DAT_c084eb30 + iVar4 * 4);
  do {
    iVar4 = iVar4 + 1;
    if ((*piVar3 != 0) && (iVar1 = *piVar3 + -0x6c, iVar1 != 0)) {
      iVar5 = 0;
      do {
        if (piVar2[1] <= iVar5) {
          return iVar1;
        }
        iVar5 = iVar5 + 1;
      } while ((*(int *)(iVar1 + 0x6c) != 0) && (iVar1 = *(int *)(iVar1 + 0x6c) + -0x6c, iVar1 != 0)
              );
    }
    piVar3 = piVar3 + 1;
    piVar2[1] = 0;
    *piVar2 = iVar4;
  } while (iVar4 < 0x10);
  return 0;
}
