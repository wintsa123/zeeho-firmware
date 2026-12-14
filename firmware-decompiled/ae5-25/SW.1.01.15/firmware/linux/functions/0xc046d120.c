// 功能：更新 inode 大小并截断 pagecache：若旧大小大于新大小则调用 pagecache_isize_extended/truncate_pagecache。
// 名称：truncate_setsize
// 地址：0xc046d120
// 组件：Linux
// 反编译器：Ghidra 12.2

void truncate_setsize(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 extraout_r1;
  uint uVar1;
  int iVar2;

  uVar1 = *(uint *)(param_1 + 0x30);
  iVar2 = *(int *)(param_1 + 0x34);
  *(uint *)(param_1 + 0x30) = param_3;
  *(int *)(param_1 + 0x34) = param_4;
  if ((int)((iVar2 - param_4) - (uint)(uVar1 < param_3)) < 0 !=
      (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)(uVar1 < param_3)))) {
    pagecache_isize_extended(param_1,param_2,uVar1,iVar2,param_3,param_4);
    param_2 = extraout_r1;
  }
  truncate_pagecache(param_1,param_2,param_3,param_4);
  return;
}
