// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x50 处的操作。
// 名称：complexmode_enter.part.0
// 地址：0xc04fcc5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void complexmode_enter_part_0(int param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 0x50) = 1;
  if (0 < *(int *)(param_1 + 0x48)) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x48));
  }
  return;
}
