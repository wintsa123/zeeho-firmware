// 功能：FUSE 实现 unlink：构造 FUSE_UNLINK 请求删除目录项，成功后 drop_nlink 目标 inode、失效 dentry 并更新父目录 ctime。
// 名称：fuse_unlink
// 地址：0xc04e1490
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_unlink(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;

  iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  mmioset(auStack_5c,0,0x44);
  uStack_58 = *(undefined4 *)(param_1 + 0x128);
  uStack_54 = *(undefined4 *)(param_1 + 300);
  uStack_48 = *(undefined4 *)(param_2 + 0x20);
  iStack_4c = *(int *)(param_2 + 0x1c) + 1;
  uStack_60 = 10;
  uStack_50 = 1;
  iVar1 = fuse_simple_request(iVar7,&uStack_60);
  if (iVar1 == 0) {
    iVar6 = *(int *)(param_2 + 0x28);
    uVar4 = *(uint *)(iVar7 + 0x230);
    iVar5 = uVar4 + 1;
    *(int *)(iVar7 + 0x230) = iVar5;
    iVar3 = *(int *)(iVar7 + 0x234) + (uint)(0xfffffffe < uVar4);
    *(int *)(iVar7 + 0x234) = iVar3;
    *(int *)(iVar6 + 0x158) = iVar5;
    *(int *)(iVar6 + 0x15c) = iVar3;
    if (*(int *)(iVar6 + 0x28) != 0) {
      drop_nlink(iVar6);
    }
    *(undefined4 *)(iVar6 + 0x140) = 0;
    *(undefined4 *)(iVar6 + 0x144) = 0;
    *(undefined4 *)(param_1 + 0x140) = 0;
    *(undefined4 *)(param_1 + 0x144) = 0;
    puVar2 = *(undefined4 **)(param_2 + 100);
    *puVar2 = 0;
    puVar2[1] = 0;
    if (-1 < *(int *)(iVar6 + 0xc) << 0x18) {
      fuse_update_ctime_part_0(iVar6);
      return 0;
    }
  }
  else if (iVar1 == -4) {
    d_invalidate(param_2);
    puVar2 = *(undefined4 **)(param_2 + 100);
    *puVar2 = 0;
    puVar2[1] = 0;
    return -4;
  }
  return iVar1;
}
