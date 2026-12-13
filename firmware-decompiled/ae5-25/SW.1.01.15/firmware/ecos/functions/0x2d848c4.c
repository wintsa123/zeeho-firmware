// 功能：功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 0x388 处的操作。
// 名称：FUN_ram_02d848c4
// 地址：0x2d848c4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d848c4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x388) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x380) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x38c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 900) = 0xffffffff;
    if ((*(uint *)(iVar1 + 0x368) & 2) != 0) {
      *(undefined4 *)(iVar1 + 0x388) = *(undefined4 *)(iVar1 + 0x378);
      *(undefined4 *)(iVar1 + 0x38c) = *(undefined4 *)(iVar1 + 0x37c);
    }
    if ((*(uint *)(iVar1 + 0x368) & 1) != 0) {
      *(undefined4 *)(iVar1 + 0x380) = *(undefined4 *)(iVar1 + 0x370);
      *(undefined4 *)(iVar1 + 900) = *(undefined4 *)(iVar1 + 0x374);
    }
  }
  return;
}
