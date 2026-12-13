// 功能：功能未能确认；可见对 QTextCursor::QTextCursor、QTextCharFormat::QTextCharFormat 的调用。
// 名称：extraSelections
// 地址：0x4190c990
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::extraSelections() const */

void QWidgetTextControl::extraSelections(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  int in_r1;
  int iVar2;
  int iVar3;
  QTextCursor aQStack_2c [4];
  QTextCharFormat aQStack_28 [8];

  iVar3 = *(int *)(in_r1 + 4);
  *in_r0 = &QListData::shared_null;
  for (iVar2 = 0; iVar2 < *(int *)(*(int *)(iVar3 + 0xa4) + 4); iVar2 = iVar2 + 1) {
    QTextCursor::QTextCursor(aQStack_2c);
    QTextCharFormat::QTextCharFormat(aQStack_28);
    QTextCursor::operator=
              (aQStack_2c,
               (QTextCursor *)
               (*(int *)(iVar3 + 0xa4) + *(int *)(*(int *)(iVar3 + 0xa4) + 0xc) + iVar2 * 0xc));
    QTextFormat::operator=
              ((QTextFormat *)aQStack_28,
               (QTextFormat *)
               (*(int *)(iVar3 + 0xa4) + iVar2 * 0xc + *(int *)(*(int *)(iVar3 + 0xa4) + 0xc) + 4));
    if (*(uint *)*in_r0 < 2) {
      uVar1 = QListData::append();
    }
    else {
      uVar1 = FUN_4190e630();
    }
    FUN_41909170(uVar1,aQStack_2c);
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_28);
    QTextCursor::~QTextCursor(aQStack_2c);
  }
  return;
}
