// 功能：显示 overlayfs 挂载选项：依次输出 lowerdir、upperdir、workdir 路径及 default_permissions 标志。
// 名称：ovl_show_options
// 地址：0xc04e8d50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_show_options(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(*(int *)(param_2 + 0x5c) + 600);
  iVar2 = *(int *)(iVar1 + 0x14);
  seq_putc(param_1,0x2c);
  seq_escape(param_1,"lowerdir",&DAT_c075159c);
  if (iVar2 != 0) {
    seq_putc(param_1,0x3d);
    seq_escape(param_1,iVar2,", \t\n\\");
  }
  iVar2 = *(int *)(iVar1 + 0x18);
  if (iVar2 != 0) {
    seq_putc(param_1,0x2c);
    seq_escape(param_1,"upperdir",&DAT_c075159c);
    seq_putc(param_1,0x3d);
    seq_escape(param_1,iVar2,", \t\n\\");
    iVar2 = *(int *)(iVar1 + 0x1c);
    seq_putc(param_1,0x2c);
    seq_escape(param_1,"workdir",&DAT_c075159c);
    if (iVar2 != 0) {
      seq_putc(param_1,0x3d);
      seq_escape(param_1,iVar2,", \t\n\\");
    }
  }
  if (*(char *)(iVar1 + 0x20) == '\0') {
    return 0;
  }
  seq_puts(param_1,",default_permissions");
  return 0;
}
