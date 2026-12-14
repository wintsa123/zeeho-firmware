// 功能：实现 format：转换、编码或序列化数据；调用 QAbstractTextDocumentLayout::format、QMetaObject::cast、QTextDocument::docHandle、FUN_41b1da8e、FUN_41b1d890，返回处理结果。
// 名称：format
// 地址：0x41b3521c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::format(int) */

int QAbstractTextDocumentLayout::format(int param_1)

{
  QTextDocument *this;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;

  ppuVar4 = &QTextDocument::staticMetaObject;
  iVar3 = param_1;
  this = (QTextDocument *)QMetaObject::cast((QObject *)&QTextDocument::staticMetaObject);
  iVar1 = QTextDocument::docHandle(this);
  iVar2 = FUN_41b1da8e(iVar1 + 0x98);
  iVar2 = *(int *)(iVar1 + 0x98) + iVar2 * 0x20;
  FUN_41b1d890(param_1,iVar1 + 0x7c,*(undefined4 *)(iVar2 + 0x1c),iVar2,iVar3,ppuVar4);
  return param_1;
}
