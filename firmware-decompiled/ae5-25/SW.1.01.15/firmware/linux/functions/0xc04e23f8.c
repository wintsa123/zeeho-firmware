// 功能：FUSE 实现 symlink：取链接目标长度构造 FUSE_SYMLINK 请求（父 inode、名字、链接长度与内容），调用 create_new_entry 建立 mode 为 0xa000 的符号链接目录项。
// 名称：fuse_symlink
// 地址：0xc04e23f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_symlink(int param_1,int param_2,char *param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uStack_60;
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  char *pcStack_40;

  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 600);
  sVar1 = strlen(param_3);
  mmioset(auStack_5c,0,0x44);
  uStack_48 = *(undefined4 *)(param_2 + 0x20);
  iStack_4c = *(int *)(param_2 + 0x1c) + 1;
  iStack_44 = sVar1 + 1;
  uStack_60 = 6;
  uStack_50 = 2;
  pcStack_40 = param_3;
  create_new_entry_constprop_0(uVar2,&uStack_60,param_1,param_2,0xa000);
  return;
}
