// 功能：截断 pagecache：先 unmap_mapping_range 解除映射，再调用 truncate_inode_pages_range 清除页。
// 名称：truncate_pagecache
// 地址：0xc046d0b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void truncate_pagecache(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x20);
  uVar1 = ~(~(param_3 - 1U >> 0xc) << 0xc);
  iVar2 = param_4 + -1 + (uint)(param_3 != 0) + (uint)(0xfffffffe < uVar1);
  unmap_mapping_range(uVar3,uVar1,uVar1 + 1,iVar2,0,0,1);
  truncate_inode_pages_range(uVar3,extraout_r1,param_3,param_4,0xffffffff,0xffffffff);
  unmap_mapping_range(uVar3,extraout_r1_00,uVar1 + 1,iVar2,0,0,1);
  return;
}
