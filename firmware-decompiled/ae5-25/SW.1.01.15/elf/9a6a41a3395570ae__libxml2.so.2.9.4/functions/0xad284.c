// 功能：功能未能确认。
// 名称：FUN_000ad284
// 地址：0xad284
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000ad284(char *param_1)

{
  char cVar1;

  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return 1;
    }
    if ((0x17 < (byte)(cVar1 - 9)) || (-1 < (int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f)))
    break;
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return 0;
}
