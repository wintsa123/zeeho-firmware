// 功能：功能未能确认。
// 名称：dfb_pixelformat_name
// 地址：0x7648c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char * dfb_pixelformat_name(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0x211780;
  iVar1 = 0;
  while( true ) {
    if (param_1 == iVar2) {
      return *(char **)(dfb_pixelformat_names + iVar1 * 8 + 4);
    }
    iVar1 = iVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = *(int *)(dfb_pixelformat_names + iVar1 * 8);
  }
  return "<invalid>";
}
