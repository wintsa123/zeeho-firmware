// 功能：功能未能确认；FUSE的变更路径（fuse_change_attributes），调用 fuse_change_attributes_common、truncate_pagecache、invalidate_inode_pages2。
// 名称：fuse_change_attributes
// 地址：0xc04e7994
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_change_attributes
               (ushort *param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
               uint param_6)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  iVar5 = *(int *)(*(int *)(param_1 + 0xe) + 600);
  iVar4 = (uint)*(byte *)(iVar5 + 0xb0) << 0x19;
  if (param_5 != 0 || param_6 != 0) {
    bVar8 = *(uint *)(param_1 + 0xae) <= param_6;
    if (param_6 == *(uint *)(param_1 + 0xae)) {
      bVar8 = *(uint *)(param_1 + 0xac) <= param_5;
    }
    if (!bVar8) {
      return;
    }
  }
  if (-1 < *(int *)(param_1 + 0xc2) << 0x1d) {
    iVar6 = *(int *)(param_1 + 0x20);
    iVar7 = *(int *)(param_1 + 0x22);
    fuse_change_attributes_common(param_1,param_2);
    iVar1 = *(int *)(param_1 + 0x18);
    iVar2 = *(int *)(param_1 + 0x1a);
    if ((-1 < iVar4) || ((*param_1 & 0xf000) != 0x8000)) {
      uVar3 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_1 + 0x1a) = uVar3;
    }
    if ((-1 < iVar4) && ((*param_1 & 0xf000) == 0x8000)) {
      if (*(int *)(param_2 + 0xc) == iVar2 && *(int *)(param_2 + 8) == iVar1) {
        if (-1 < (int)((uint)*(byte *)(iVar5 + 0xb3) << 0x1b)) {
          return;
        }
        iVar4 = *(int *)(param_2 + 0x20);
        if (iVar4 == iVar6 && *(int *)(param_2 + 0x34) == iVar7) {
          return;
        }
      }
      else {
        truncate_pagecache(param_1);
        iVar2 = extraout_r1;
        iVar4 = extraout_r2;
      }
      invalidate_inode_pages2(*(undefined4 *)(param_1 + 0x10),iVar2,iVar4,param_4);
      return;
    }
  }
  return;
}
