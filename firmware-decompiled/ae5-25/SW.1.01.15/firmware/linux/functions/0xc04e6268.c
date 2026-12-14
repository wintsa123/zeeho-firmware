// 功能：刷新 inode 排队的写页请求：当允许写回且 inode+0x168 队列非空时，逐个摘链并以 inode 当前大小范围调用 fuse_send_writepage。
// 名称：fuse_flush_writepages
// 地址：0xc04e6268
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_flush_writepages(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  uVar3 = *(undefined4 *)(param_1 + 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 600);
  if (-1 < *(int *)(param_1 + 0x170)) {
    do {
      if (param_1 + 0x168 == *(int *)(param_1 + 0x168)) {
        return;
      }
      piVar1 = *(int **)(param_1 + 0x168);
      iVar6 = *piVar1;
      piVar2 = (int *)piVar1[1];
      *(int **)(iVar6 + 4) = piVar2;
      *piVar2 = iVar6;
      *piVar1 = (int)piVar1;
      piVar1[1] = (int)piVar1;
      fuse_send_writepage(uVar5,piVar1,uVar3,uVar4,param_4);
    } while (-1 < *(int *)(param_1 + 0x170));
  }
  return;
}
