// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x70 处的操作。
// 名称：FUN_ram_02e66a7a
// 地址：0x2e66a7a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e66a7a(int param_1,undefined1 param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x7c) == 0) {
    FUN_ram_02e6f0b4(param_1 + 0xac);
  }
  if (*(int *)(param_1 + 0x7c) < *(int *)(param_1 + 0x78)) {
    iVar1 = *(int *)(param_1 + 0x70);
    *(int *)(param_1 + 0x70) = iVar1 + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x6c) + iVar1) = param_2;
    if (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 0x78)) {
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    FUN_ram_02e68bf0(param_1 + 0x84);
  }
  return;
}
