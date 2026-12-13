// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x5e0 处的操作。
// 名称：FUN_ram_02deb4ac
// 地址：0x2deb4ac
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02deb4ac(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8;
  *(int *)(param_1 + 0x990) = iVar1;
  if (*(int *)(param_1 + 0x5e0) == 1) {
    *(undefined4 *)(param_1 + 0x5e0) = 0;
    *(undefined4 *)(iVar1 + 0xb0) = *(undefined4 *)(param_1 + 0x4e8);
    uVar2 = *(undefined4 *)(param_1 + 0x5f0);
  }
  else {
    if (*(int *)(param_1 + 0x5e0) != 0) goto LAB_ram_02deb502;
    *(undefined4 *)(param_1 + 0x5e0) = 1;
    *(int *)(iVar1 + 0xb0) = *(int *)(param_1 + 0x4e8) + *(int *)(iVar1 + 0x114) * 4;
    uVar2 = *(undefined4 *)(param_1 + 0x5f4);
  }
  *(undefined4 *)(iVar1 + 0x118) = uVar2;
LAB_ram_02deb502:
  *(undefined4 *)(iVar1 + 0x114) = 0x800;
  *(undefined4 *)(iVar1 + 0x11c) = 0x800;
  *(undefined4 *)(param_1 + 0x4e0) = 0x800;
  return;
}
