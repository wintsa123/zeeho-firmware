// 功能：功能未能确认；可见对 unmap_mapping_range、truncate_inode_pages_range 的调用。
// 名称：truncate_pagecache_range
// 地址：0xc046d15c
// 组件：Linux
// 反编译器：Ghidra 12.2

void truncate_pagecache_range
               (int param_1,undefined4 param_2,int param_3,int param_4,uint param_5,int param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint extraout_r1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar2 = ~(~(param_3 - 1U >> 0xc) << 0xc);
  uVar3 = uVar2 + 1;
  uVar4 = param_4 + -1 + (uint)(param_3 != 0) + (uint)(0xfffffffe < uVar2);
  param_6 = param_6 + (uint)(0xfffffffe < param_5);
  uVar2 = param_5 + 1 & 0xfffff000;
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  uVar5 = param_6 + -1 + (uint)(uVar2 != 0);
  bVar6 = uVar5 <= uVar4;
  if (uVar4 == uVar5) {
    bVar6 = uVar2 - 1 <= uVar3;
  }
  if (!bVar6) {
    unmap_mapping_range(uVar1,uVar2 - uVar3,uVar3,uVar4,uVar2 - uVar3,
                        (param_6 - uVar4) - (uint)(uVar2 < uVar3),0);
    uVar2 = extraout_r1;
  }
  truncate_inode_pages_range(uVar1,uVar2,param_3,param_4);
  return;
}
