// 功能：功能未能确认；可见对 parse_mount_options 的调用。
// 名称：devpts_remount
// 地址：0xc04d1bec
// 组件：Linux
// 反编译器：Ghidra 12.2

void devpts_remount(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 600);
  parse_mount_options(param_3,1,iVar1 + 0x1c);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    **(ushort **)(*(int *)(iVar1 + 0x3c) + 0x28) = *(ushort *)(iVar1 + 0x2e) | 0x2000;
  }
  return;
}
