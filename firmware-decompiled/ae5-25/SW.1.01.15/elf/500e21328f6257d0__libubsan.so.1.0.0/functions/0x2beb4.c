// 功能：功能未能确认；可见调用方 __asan_backtrace_dwarf_add。
// 名称：FUN_0002beb4
// 地址：0x2beb4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined2 FUN_0002beb4(int param_1)

{
  int iVar1;
  undefined2 *puVar2;

  puVar2 = *(undefined2 **)(param_1 + 8);
  if (*(uint *)(param_1 + 0xc) < 2) {
    iVar1 = FUN_0002be18();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    *(undefined2 **)(param_1 + 8) = puVar2 + 1;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) - 2;
    iVar1 = *(int *)(param_1 + 0x10);
  }
  if (iVar1 == 0) {
    return *puVar2;
  }
  return CONCAT11(*(undefined1 *)puVar2,*(undefined1 *)((int)puVar2 + 1));
}
