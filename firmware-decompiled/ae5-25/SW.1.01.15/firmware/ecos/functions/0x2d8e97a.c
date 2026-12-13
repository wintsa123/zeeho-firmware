// 功能：功能未能确认；可见将 0xff 写入 iVar2 偏移 0x2d318 处的操作。
// 名称：FUN_ram_02d8e97a
// 地址：0x2d8e97a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8e97a(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar2 = *(int *)(param_1 + 0x10);
  piVar3 = (int *)(iVar2 + 0x2d5a8);
  iVar5 = *(int *)(param_1 + 4);
  iVar1 = *piVar3;
  iVar4 = *(int *)(param_1 + 8) - iVar5;
  if (iVar4 < iVar1) {
    *piVar3 = iVar1 - iVar4;
    return 0;
  }
  *(undefined4 *)(iVar2 + 0x2d318) = 0xff;
  *(undefined1 *)(iVar2 + 0x2d351) = 0;
  *(undefined1 *)(iVar2 + 0x2d5c4) = 0;
  *(undefined4 *)(iVar2 + 0x2d4d4) = 0;
  *(int *)(param_1 + 4) = iVar1 + iVar5;
  *piVar3 = 0;
  *(code **)(iVar2 + 8) = FUN_ram_02d8eaa6;
  return 1;
}
