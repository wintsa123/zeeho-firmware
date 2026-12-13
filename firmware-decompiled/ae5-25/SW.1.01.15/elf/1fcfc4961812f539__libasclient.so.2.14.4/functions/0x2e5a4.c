// 功能：功能未能确认；可见对 audioPrint 的调用。
// 名称：_checkTagType
// 地址：0x2e5a4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioAutoDump::_checkTagType(unsigned char) */

undefined1 __thiscall AudioAutoDump::_checkTagType(AudioAutoDump *this,uchar param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  if (uVar1 - 1 < 0xc) {
    return (&DAT_000329fc)[uVar1];
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioDump.cpp","_checkTagType",0xaa,
             "Invalid audio tag type:%d.\n",uVar1);
  return 0;
}
