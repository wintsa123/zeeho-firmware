// 功能：构造 QTextBoundaryFinder 对象。
// 名称：QTextBoundaryFinder
// 地址：0x41513b0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBoundaryFinder::QTextBoundaryFinder() */

void __thiscall QTextBoundaryFinder::QTextBoundaryFinder(QTextBoundaryFinder *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined1 **)(this + 4) = QArrayData::shared_null;
  *(undefined4 *)(this + 8) = 0;
  this[0x14] = (QTextBoundaryFinder)((byte)this[0x14] | 1);
  return;
}
