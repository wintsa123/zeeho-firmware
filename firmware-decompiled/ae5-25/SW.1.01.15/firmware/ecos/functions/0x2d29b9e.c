// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// 名称：FUN_ram_02d29b9e
// 地址：0x2d29b9e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d29b9e(int param_1)

{
  char cVar1;
  int iVar2;

  cVar1 = FUN_ram_02d29b22();
  iVar2 = 1;
  if (cVar1 == '\0') {
    if (4 < *(uint *)(param_1 + 0x10)) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 0;
    }
    iVar2 = *(uint *)(param_1 + 0x10) + 1;
  }
  *(int *)(param_1 + 0x10) = iVar2;
  return 3;
}
