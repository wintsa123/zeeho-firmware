// 功能：功能未能确认。
// 名称：choose_memblock_flags
// 地址：0xc04852c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 choose_memblock_flags(void)

{
  undefined4 uVar1;

  if (DAT_c084255c == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
