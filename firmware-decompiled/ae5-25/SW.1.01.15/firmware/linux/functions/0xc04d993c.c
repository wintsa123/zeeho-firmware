// 功能：写失败处理：truncate_pagecache 截断超出新大小的页并释放对应块（fat_truncate_blocks）。
// 名称：fat_write_failed
// 地址：0xc04d993c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_write_failed(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;

  iVar3 = *param_1;
  uVar1 = *(uint *)(iVar3 + 0x30);
  iVar2 = *(int *)(iVar3 + 0x34);
  if ((int)((iVar2 - param_4) - (uint)(uVar1 < param_3)) < 0 ==
      (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)(uVar1 < param_3)))) {
    return;
  }
  truncate_pagecache(iVar3,iVar2,uVar1,iVar2);
  fat_truncate_blocks(iVar3,extraout_r1,*(undefined4 *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x34))
  ;
  return;
}
