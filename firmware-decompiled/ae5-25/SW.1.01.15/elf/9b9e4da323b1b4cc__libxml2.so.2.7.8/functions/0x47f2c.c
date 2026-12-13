// 功能：功能未能确认。
// 名称：xmlPopInputCallbacks
// 地址：0x47f2c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlPopInputCallbacks(void)

{
  int iVar1;
  int iVar2;

  if ((DAT_000d6e1c == 0) || (DAT_000d6e20 < 1)) {
    return -1;
  }
  iVar2 = DAT_000d6e20 + -1;
  iVar1 = iVar2 * 0x10;
  DAT_000d6e20 = iVar2;
  *(undefined4 *)(&DAT_000d6e24 + iVar1) = 0;
  *(undefined4 *)(&DAT_000d6e28 + iVar1) = 0;
  *(undefined4 *)(&DAT_000d6e2c + iVar1) = 0;
  *(undefined4 *)(&DAT_000d6e30 + iVar1) = 0;
  return iVar2;
}
