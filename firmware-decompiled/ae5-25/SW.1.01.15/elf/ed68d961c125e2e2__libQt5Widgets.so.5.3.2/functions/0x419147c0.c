// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QPlainTextEdit::clear、QWidgetTextControl::clear，读写参数对象字段，返回处理结果。
// 名称：clear
// 地址：0x419147c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::clear() */

void __thiscall QPlainTextEdit::clear(QPlainTextEdit *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined4 *)(iVar1 + 0x1b0) = 0;
  *(undefined4 *)(iVar1 + 0x1ac) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x18c) + 0xc) = 0;
  QWidgetTextControl::clear();
  return;
}
