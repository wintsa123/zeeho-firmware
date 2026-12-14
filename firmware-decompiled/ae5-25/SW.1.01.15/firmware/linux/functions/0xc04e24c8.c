// 功能：FUSE 实现 mknod：先按 default_permissions 情况处理 umask，再把 rdev 编码为 FUSE 协议格式，携带 mode 与 rdev 经 create_new_entry 创建特殊文件或普通文件目录项。
// 名称：fuse_mknod
// 地址：0xc04e24c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_mknod(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 auStack_68 [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint *puStack_50;
  int iStack_4c;
  undefined4 uStack_48;

  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  mmioset(auStack_68,0,0x48);
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0xb3) << 0x1f)) {
    uVar1 = current_umask();
    param_3 = param_3 & ~uVar1;
  }
  __memzero(&uStack_78,0x10);
  uStack_74 = (param_4 & 0xfff00) << 0xc | (param_4 >> 0x14) << 8 | param_4 & 0xff;
  uStack_78 = param_3;
  uStack_70 = current_umask();
  uStack_48 = *(undefined4 *)(param_2 + 0x20);
  iStack_4c = *(int *)(param_2 + 0x1c) + 1;
  auStack_68[0] = 8;
  uStack_58 = 2;
  uStack_54 = 0x10;
  puStack_50 = &uStack_78;
  create_new_entry_constprop_0(iVar2,auStack_68,param_1,param_2,param_3);
  return;
}
