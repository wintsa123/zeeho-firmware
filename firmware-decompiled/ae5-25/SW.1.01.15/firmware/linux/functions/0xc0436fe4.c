// 功能：更新 cfs_shares。
// 名称：update_cfs_shares
// 地址：0xc0436fe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_cfs_shares(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  piVar3 = (int *)**(undefined4 **)(*(int *)(param_1 + 0x50) + 0x68);
  if (piVar3 != (int *)0x0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x50) + 0x70);
    iVar2 = *piVar3;
    if (iVar2 != iVar4) {
      piVar5 = (int *)piVar3[0x14];
      if (piVar3[7] == 0) {
        *piVar3 = iVar4;
        piVar3[1] = 0;
        return;
      }
      if (piVar3 == (int *)piVar5[0xc]) {
        update_curr(piVar5);
        iVar2 = *piVar3;
      }
      piVar5[1] = 0;
      *piVar5 = *piVar5 - iVar2;
      if (piVar3[0x13] == 0) {
        iVar1 = piVar5[0x10];
        iVar2 = *piVar3;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) - iVar2;
      }
      piVar5[2] = piVar5[2] + -1;
      *piVar3 = iVar4;
      piVar3[1] = 0;
      if (piVar3[7] != 0) {
        piVar5[1] = 0;
        *piVar5 = iVar4 + *piVar5;
        if (piVar3[0x13] == 0) {
          iVar4 = piVar5[0x10];
          iVar2 = *piVar3;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + iVar2;
        }
        piVar5[2] = piVar5[2] + 1;
        return;
      }
    }
  }
  return;
}
