// 功能：显示 FUSE 挂载选项：输出 user_id、group_id，按连接标志附加 default_permissions、allow_other、max_read 与 blksize 等 seq_file 内容。
// 名称：fuse_show_options
// 地址：0xc04e7190
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_show_options(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 0x5c);
  iVar3 = *(int *)(iVar4 + 600);
  iVar1 = *(int *)(iVar3 + 0x10);
  if (iVar1 == -1) {
    iVar1 = 0xfffe;
  }
  seq_printf(param_1,",user_id=%u",iVar1);
  iVar1 = *(int *)(iVar3 + 0x14);
  if (iVar1 == -1) {
    iVar1 = 0xfffe;
  }
  seq_printf(param_1,",group_id=%u",iVar1);
  uVar2 = (uint)*(byte *)(iVar3 + 0xb4);
  if ((int)(uVar2 << 0x1d) < 0) {
    seq_puts(param_1,",default_permissions");
    uVar2 = (uint)*(byte *)(iVar3 + 0xb4);
  }
  if ((int)(uVar2 << 0x1c) < 0) {
    seq_puts(param_1,",allow_other");
  }
  if (*(int *)(iVar3 + 0x18) != -1) {
    seq_printf(param_1,",max_read=%u");
  }
  if ((*(int *)(iVar4 + 0x6c) == 0) || (*(int *)(iVar4 + 0x10) == 0x200)) {
    return 0;
  }
  seq_printf(param_1,",blksize=%lu");
  return 0;
}
