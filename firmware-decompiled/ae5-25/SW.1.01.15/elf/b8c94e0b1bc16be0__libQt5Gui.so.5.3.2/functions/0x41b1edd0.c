// 功能：QTextLayout：设置 Flags。
// 名称：setFlags
// 地址：0x41b1edd0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::setFlags(int) */

void __thiscall QTextLayout::setFlags(QTextLayout *this,int param_1)

{
  int iVar1;

  if (param_1 << 0xf < 0) {
    iVar1 = *(int *)this;
    *(undefined1 *)(iVar1 + 0x30) = 8;
    *(byte *)(iVar1 + 0x54) = *(byte *)(iVar1 + 0x54) | 8;
  }
  if ((param_1 & 0x60000U) != 0) {
    iVar1 = *(int *)this;
    *(byte *)(iVar1 + 0x54) = *(byte *)(iVar1 + 0x54) | 1;
    *(byte *)(iVar1 + 0x31) =
         *(byte *)(iVar1 + 0x31) & 0x9f | (byte)((((param_1 ^ 0x20000U) & 0x3ffff) >> 0x11) << 5);
  }
  return;
}
