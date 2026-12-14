// 功能：把负/正 dentry 加入 dcache 哈希并关联 inode：调用 __d_lookup_done 结束并行查找、d_flags_for_inode 设类型，然后 __d_instantiate（若 inode 非空）；供文件系统 lookup 返回。
// 名称：d_add
// 地址：0xc04a03a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_add(uint *param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int unaff_r6;
  int iVar8;

  iVar8 = 0;
  if ((*param_1 & 0x10000000) != 0) {
    iVar8 = *(int *)(param_1[4] + 0x28);
    piVar5 = (int *)(iVar8 + 0x110);
    do {
      do {
        iVar7 = *(int *)(iVar8 + 0x110);
      } while (iVar7 << 0x1f < 0);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        unaff_r6 = *piVar5;
        bVar2 = false;
        if (unaff_r6 == iVar7) {
          bVar1 = (bool)hasExclusiveAccess(piVar5);
          bVar2 = true;
          if (bVar1) {
            bVar2 = false;
            *piVar5 = iVar7 + 1;
          }
        }
      } while (bVar2);
    } while (iVar7 != unaff_r6);
    __d_lookup_done(param_1);
  }
  if (param_2 != 0) {
    uVar4 = d_flags_for_inode(param_2);
    uVar6 = *(uint *)(param_2 + 0xa0);
    param_1[0x20] = uVar6;
    if (uVar6 != 0) {
      *(uint **)(uVar6 + 4) = param_1 + 0x20;
    }
    *(undefined4 *)(param_2 + 0xa0) = param_1 + 0x20;
    param_1[0x21] = param_2 + 0xa0;
    param_1[1] = param_1[1] + 1;
    param_1[10] = param_2;
    *param_1 = uVar4 | *param_1 & 0xfe8fffff;
    param_1[1] = param_1[1] + 1;
    uVar4 = *(uint *)(*(int *)(param_1[4] + 0x28) + 0x118);
    if (((int)(uVar4 << 4) < 0) && ((uVar4 & 0x303ff) != 0)) {
      *param_1 = *param_1 | 0x4000;
    }
    else {
      *param_1 = *param_1 & 0xffffbfff;
    }
  }
  puVar3 = DAT_c08009a8;
  uVar4 = *DAT_c08009a8;
  param_1[2] = uVar4;
  if (uVar4 != 0) {
    *(uint **)(uVar4 + 4) = param_1 + 2;
  }
  param_1[3] = (uint)puVar3;
  *puVar3 = (uint)(param_1 + 2);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 0x110) = unaff_r6 + 2;
  }
  return;
}
