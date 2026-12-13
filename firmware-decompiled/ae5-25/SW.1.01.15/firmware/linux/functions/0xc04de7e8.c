// 功能：功能未能确认；可见对 utf32_to_utf8 的调用。
// 名称：uni2char
// 地址：0xc04de7e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int uni2char(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;

  if (param_3 < 1) {
    return -0x24;
  }
  iVar1 = utf32_to_utf8();
  if (iVar1 < 0) {
    iVar1 = -0x16;
    *param_2 = 0x3f;
  }
  return iVar1;
}
