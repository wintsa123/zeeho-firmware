// 功能：实现 _checkTagType：检查条件或比较数据并返回判断结果；调用 AudioAutoDump::_checkTagType、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_000306dc，根据条件分支处理。
// 名称：_checkTagType
// 地址：0x2af0c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioAutoDump::_checkTagType(unsigned char) */

undefined1 __thiscall AudioAutoDump::_checkTagType(AudioAutoDump *this,uchar param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  if (uVar1 - 1 < 0xc) {
    return (&DAT_000306dc)[uVar1];
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioDump.cpp","_checkTagType",0xaa,
             "Invalid audio tag type:%d.\n",uVar1);
  return 0;
}
