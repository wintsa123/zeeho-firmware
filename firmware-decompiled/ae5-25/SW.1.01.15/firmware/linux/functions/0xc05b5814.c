// 功能：CD-ROM 默认 packet 命令占位回调：不执行实际命令，直接返回 0。
// 名称：cdrom_dummy_generic_packet
// 地址：0xc05b5814
// 组件：Linux
// 反编译器：Ghidra 12.2

void cdrom_dummy_generic_packet(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x18);
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0x14) = 0xfffffffb;
    return;
  }
  *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xf0 | 5;
  *(undefined1 *)(*(int *)(param_2 + 0x18) + 0xc) = 0x20;
  *(undefined1 *)(*(int *)(param_2 + 0x18) + 0xd) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0xfffffffb;
  return;
}
