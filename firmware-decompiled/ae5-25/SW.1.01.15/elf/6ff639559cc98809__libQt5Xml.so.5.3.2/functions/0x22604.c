// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x18 处的操作。
// 名称：reset
// 地址：0x22604
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlInputSource::reset() */

void __thiscall QXmlInputSource::reset(QXmlInputSource *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined1 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  return;
}
