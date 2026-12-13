// 功能：析构 QTextBoundaryFinder 对象。
// 名称：~QTextBoundaryFinder
// 地址：0x41513bfe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBoundaryFinder::~QTextBoundaryFinder() */

QTextBoundaryFinder * __thiscall
QTextBoundaryFinder::~QTextBoundaryFinder(QTextBoundaryFinder *this)

{
  if ((int)((uint)(byte)this[0x14] << 0x1f) < 0) {
    free(*(void **)(this + 0x18));
  }
  FUN_414d7bdc(this + 4);
  return this;
}
