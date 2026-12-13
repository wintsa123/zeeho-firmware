// 功能：功能未能确认；可见调用方 __asan_backtrace_dwarf_add。
// 名称：FUN_0002be38
// 地址：0x2be38
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

uint FUN_0002be38(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;

  puVar3 = *(uint **)(param_1 + 8);
  if (*(uint *)(param_1 + 0xc) < 4) {
    iVar1 = FUN_0002be18();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x10);
    uVar2 = *puVar3;
  }
  else {
    *(uint **)(param_1 + 8) = puVar3 + 1;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) - 4;
    iVar1 = *(int *)(param_1 + 0x10);
    uVar2 = *puVar3;
  }
  if (iVar1 != 0) {
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
  }
  return uVar2;
}
