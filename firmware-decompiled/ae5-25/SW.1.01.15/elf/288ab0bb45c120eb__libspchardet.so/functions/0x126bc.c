// 功能：功能未能确认。
// 名称：FUN_000126bc
// 地址：0x126bc
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

uint FUN_000126bc(int param_1)

{
  uint uVar1;

  uVar1 = param_1 + 0x16U & 0xff;
  if (uVar1 < 0xc) {
    uVar1 = 0xa29U >> uVar1 & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
