// 功能：更新完成请求的块 I/O 统计：对开启统计且非 flush 的请求，按数据方向把完成字节数累计到磁盘和分区的 sectors 计数。
// 名称：blk_account_io_completion
// 地址：0xc051b6ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_account_io_completion(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x6c) == 0) {
    return;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x2000000) == 0) || (*(int *)(param_1 + 0x24) != 1)) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x70);
  if (*(uint *)(param_1 + 0x2c) >> 0x1d == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 4;
  }
  iVar1 = iVar2 + iVar3;
  *(uint *)(iVar1 + 0x17c) = *(int *)(iVar1 + 0x17c) + (param_2 >> 9);
  if (*(int *)(iVar2 + 0x168) != 0) {
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x28) + -0x68 + iVar3;
    }
    *(uint *)(iVar1 + 0x1bc) = (param_2 >> 9) + *(int *)(iVar1 + 0x1bc);
  }
  return;
}
