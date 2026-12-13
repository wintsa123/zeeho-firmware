// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0xbd) & 0x1f) >> 4 的值。
// 名称：useDesignMetrics
// 地址：0x41b2829e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::useDesignMetrics() const */

uint __thiscall QTextDocument::useDesignMetrics(QTextDocument *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0xbd) & 0x1f) >> 4;
}
