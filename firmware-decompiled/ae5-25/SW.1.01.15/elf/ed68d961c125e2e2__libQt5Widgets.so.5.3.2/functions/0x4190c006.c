// 功能：实现 find：查询、读取或获取所需数据；调用 QWidgetTextControl::find、QTextDocument::find、QTextCursor::isNull、setTextCursor、QTextCursor::~QTextCursor，根据条件分支处理，返回处理结果。
// 名称：find
// 地址：0x4190c006
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::find(QRegExp const&, QFlags<QTextDocument::FindFlag>) */

bool __thiscall
QWidgetTextControl::find(QWidgetTextControl *this,undefined4 param_1,undefined4 param_3)

{
  int iVar1;
  QTextCursor aQStack_14 [8];

  QTextDocument::find(aQStack_14,*(undefined4 *)(*(int *)(this + 4) + 0x40),param_1,
                      *(int *)(this + 4) + 0x48,param_3);
  iVar1 = QTextCursor::isNull();
  if (iVar1 == 0) {
    setTextCursor(this,aQStack_14);
  }
  QTextCursor::~QTextCursor(aQStack_14);
  return iVar1 == 0;
}
