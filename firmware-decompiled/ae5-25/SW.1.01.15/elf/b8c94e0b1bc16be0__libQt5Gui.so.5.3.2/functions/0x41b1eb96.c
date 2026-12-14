// 功能：实现 beginLayout：处理相关业务逻辑；调用 QTextLayout::beginLayout、QTextEngine::invalidate、QTextEngine::clearLineData、QTextEngine::itemize，返回处理结果。
// 名称：beginLayout
// 地址：0x41b1eb96
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::beginLayout() */

void __thiscall QTextLayout::beginLayout(QTextLayout *this)

{
  QTextEngine::invalidate(*(QTextEngine **)this);
  QTextEngine::clearLineData();
  QTextEngine::itemize(*(QTextEngine **)this);
  *(byte *)(*(int *)(*(int *)this + 0x5c) + 0x30) =
       *(byte *)(*(int *)(*(int *)this + 0x5c) + 0x30) & 0xf9 | 2;
  return;
}
