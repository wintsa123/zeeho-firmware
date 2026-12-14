// 功能：实现 formatIndex：转换、编码或序列化数据；调用 QAbstractTextDocumentLayout::formatIndex、QMetaObject::cast、QTextDocument::docHandle、FUN_41b1da8e，返回处理结果。
// 名称：formatIndex
// 地址：0x41b351dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::formatIndex(int) */

undefined4 __thiscall
QAbstractTextDocumentLayout::formatIndex(QAbstractTextDocumentLayout *this,int param_1)

{
  QTextDocument *this_00;
  int iVar1;
  int iVar2;

  this_00 = (QTextDocument *)QMetaObject::cast((QObject *)&QTextDocument::staticMetaObject);
  iVar1 = QTextDocument::docHandle(this_00);
  iVar2 = FUN_41b1da8e(iVar1 + 0x98,param_1,0);
  return *(undefined4 *)(*(int *)(iVar1 + 0x98) + iVar2 * 0x20 + 0x1c);
}
