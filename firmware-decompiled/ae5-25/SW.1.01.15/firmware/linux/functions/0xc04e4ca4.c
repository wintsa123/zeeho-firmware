// 功能：打开完成收尾：依据 FUSE_OPEN 返回的 open_flags 切换直接 IO 操作表、按需失效页缓存、设置流式/不可寻址打开，并在原子截断条件下清零 inode 大小、失效属性、更新时间。
// 名称：fuse_finish_open
// 地址：0xc04e4ca4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_finish_open(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_2 + 0x78);
  iVar2 = *(int *)(iVar5 + 0x24);
  iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  if (iVar2 << 0x1f < 0) {
    *(undefined **)(param_2 + 0x14) = &DAT_c06db070;
    iVar2 = *(int *)(iVar5 + 0x24);
  }
  if (-1 < iVar2 << 0x1e) {
    invalidate_inode_pages2(*(undefined4 *)(param_1 + 0x20));
    iVar2 = *(int *)(iVar5 + 0x24);
  }
  if (iVar2 << 0x1b < 0) {
    stream_open(param_1,param_2,iVar2 << 0x1b,iVar2,param_4);
  }
  else if (iVar2 << 0x1d < 0) {
    nonseekable_open(param_1,param_2);
  }
  if (((int)((uint)*(byte *)(iVar4 + 0xb0) << 0x1c) < 0) && (*(int *)(param_2 + 0x1c) << 0x16 < 0))
  {
    uVar3 = *(uint *)(iVar4 + 0x230);
    iVar5 = uVar3 + 1;
    *(int *)(iVar4 + 0x230) = iVar5;
    iVar2 = *(int *)(iVar4 + 0x234) + (uint)(0xfffffffe < uVar3);
    *(int *)(iVar4 + 0x234) = iVar2;
    *(int *)(param_1 + 0x15c) = iVar2;
    *(int *)(param_1 + 0x158) = iVar5;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    fuse_invalidate_attr(param_1);
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0xb0) << 0x19)) {
      return;
    }
    file_update_time(param_2);
  }
  if ((*(int *)(param_2 + 0x20) << 0x1e < 0) && ((int)((uint)*(byte *)(iVar4 + 0xb0) << 0x19) < 0))
  {
    iVar2 = *(int *)(param_2 + 0x10);
    iVar5 = *(int *)(param_2 + 0x78);
    iVar4 = iVar5 + 0x28;
    if (iVar4 == *(int *)(iVar5 + 0x28)) {
      iVar1 = *(int *)(iVar2 + 0x160);
      *(int *)(iVar1 + 4) = iVar4;
      *(int *)(iVar5 + 0x28) = iVar1;
      *(int *)(iVar5 + 0x2c) = iVar2 + 0x160;
      *(int *)(iVar2 + 0x160) = iVar4;
    }
  }
  return;
}
