// 功能：功能未能确认。
// 名称：migrate_to_reboot_cpu
// 地址：0xc04312b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void migrate_to_reboot_cpu(void)

{
  int iVar1;
  undefined1 uStack00000000;

  iVar1 = *(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc);
  *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x4000000;
  return;
}
