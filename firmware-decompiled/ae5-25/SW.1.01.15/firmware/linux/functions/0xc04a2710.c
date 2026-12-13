// 功能：功能未能确认；可见对 HintPreloadData、alloc_inode 的调用。
// 名称：new_inode
// 地址：0xc04a2710
// 组件：Linux
// 反编译器：Ghidra 12.2

void new_inode(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  HintPreloadData(param_1 + 0x2e8);
  iVar1 = alloc_inode();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x60) = 0;
    iVar4 = iVar1 + 0x90;
    *(int *)(iVar1 + 0x90) = iVar4;
    *(int *)(iVar1 + 0x94) = iVar4;
    iVar3 = *(int *)(iVar1 + 0x1c);
    iVar2 = *(int *)(iVar3 + 0x2e8);
    *(int *)(iVar2 + 4) = iVar4;
    *(int *)(iVar1 + 0x90) = iVar2;
    *(int *)(iVar1 + 0x94) = iVar3 + 0x2e8;
    *(int *)(iVar3 + 0x2e8) = iVar4;
  }
  return;
}
