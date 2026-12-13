// 功能：功能未能确认。
// 名称：ovl_is_whiteout
// 地址：0xc04e9b70
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ovl_is_whiteout(int param_1)

{
  ushort *puVar1;

  puVar1 = *(ushort **)(param_1 + 0x28);
  if ((puVar1 == (ushort *)0x0) || ((*puVar1 & 0xf000) != 0x2000)) {
    return false;
  }
  return *(int *)(puVar1 + 0x16) == 0;
}
