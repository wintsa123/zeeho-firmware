// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2d4c3 处的操作。
// 名称：FUN_ram_02d917d8
// 地址：0x2d917d8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d917d8(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x2d4d0);
  *(int *)(param_1 + 0x2d3b8) = iVar1;
  if (*(char *)(param_1 + 0x2d5d7) == '\x02') {
    if (*(char *)(param_1 + 0x2d4c3) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x2d4c3) = 0;
    iVar1 = iVar1 - *(int *)(param_1 + 0x2d5a0);
    iVar2 = 0x2d5b4;
    if (iVar1 == 0) {
      iVar1 = 1;
    }
  }
  else {
    if (*(char *)(param_1 + 0x2d598) != '\0') {
      *(undefined4 *)(param_1 + 0x2d5a0) = *(undefined4 *)(param_1 + 0x2d590);
    }
    iVar2 = 0x2d590;
  }
  *(int *)(param_1 + iVar2) = iVar1;
  return;
}
