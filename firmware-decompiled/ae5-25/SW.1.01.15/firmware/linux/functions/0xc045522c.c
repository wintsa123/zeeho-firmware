// 功能：输出 kallsyms 单条记录：按地址可见性规则格式化地址和符号类型字母，存在模块名时追加 [module]。
// 名称：s_show
// 地址：0xc045522c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 s_show(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 0x48);
  if (*(char *)(iVar1 + 0x11) == '\0') {
    return 0;
  }
  if (*(char *)(iVar1 + 0x91) == '\0') {
    seq_printf(param_1,"%pK %c %s\n",*(undefined4 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 0x10),
               iVar1 + 0x11);
    return 0;
  }
  if (*(int *)(iVar1 + 0xd0) == 0) {
    uVar2 = (uint)*(byte *)(iVar1 + 0x10);
    if ((int)((uint)(byte)(&DAT_c06e3e60)[uVar2] << 0x1f) < 0) {
      uVar2 = uVar2 + 0x20 & 0xff;
    }
  }
  else {
    uVar2 = (uint)*(byte *)(iVar1 + 0x10);
    if ((int)((uint)(byte)(&DAT_c06e3e60)[uVar2] << 0x1e) < 0) {
      uVar2 = uVar2 - 0x20 & 0xff;
    }
  }
  seq_printf(param_1,"%pK %c %s\t[%s]\n",*(undefined4 *)(iVar1 + 8),uVar2,iVar1 + 0x11,iVar1 + 0x91)
  ;
  return 0;
}
