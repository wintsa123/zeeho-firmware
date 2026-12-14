// 功能：释放 AIO 环的 backing 文件：若 ctx+0xc4 非空，先 truncate_setsize(*(ring+0x10), 0) 截断环文件长度以释放页缓存，把 ring 关联对象 +0x20 的 +0x40 指针清零（解除 inode 映射持有的环信息），清 ctx+0xc4 并 fput 释放该文件
// 名称：put_aio_ring_file
// 地址：0xc04bd018
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_aio_ring_file(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc4);
  if (iVar2 == 0) {
    return;
  }
  truncate_setsize(*(undefined4 *)(iVar2 + 0x10),param_2,0,0);
  iVar1 = *(int *)(*(int *)(iVar2 + 0x10) + 0x20);
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  fput(iVar2,extraout_r1,iVar1,param_4);
  return;
}
