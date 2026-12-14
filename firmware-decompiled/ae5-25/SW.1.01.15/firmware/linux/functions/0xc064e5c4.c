// 功能：xt NFLOG target 的 checkentry：检查 flags 仅使用最低位（其余位为 0），且 prefix 字段末尾处字符为 0，不合法返回 -EINVAL。
// 名称：nflog_tg_check
// 地址：0xc064e5c4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nflog_tg_check(int param_1)

{
  ushort uVar1;
  uint uVar2;

  uVar1 = *(ushort *)(*(int *)(param_1 + 0x10) + 8);
  uVar2 = uVar1 & 0xfffffffe;
  if ((uVar1 & 0xfffe) != 0) {
    return 0xffffffea;
  }
  if (*(char *)(*(int *)(param_1 + 0x10) + 0x4b) != '\0') {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
