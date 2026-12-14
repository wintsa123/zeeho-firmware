// 功能：实现 stepEnabled：处理相关业务逻辑；调用 QDateTimeEdit::stepEnabled、FUN_418c1466、QVariant::cmp、QDateTimeParser::sectionType、FUN_418cfbac，根据条件分支处理，返回处理结果。
// 名称：stepEnabled
// 地址：0x418d06b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::stepEnabled() const */

bool __thiscall QDateTimeEdit::stepEnabled(QDateTimeEdit *this)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  QDateTime aQStack_44 [4];
  QVariant aQStack_40 [16];
  QDateTime aQStack_30 [20];

  iVar3 = *(int *)(this + 4);
  if (-1 < (int)((uint)*(byte *)(iVar3 + 0x194) << 0x1e)) {
    iVar2 = FUN_418c1466(iVar3);
    if (iVar2 != 0) {
      iVar3 = ::QVariant::cmp((QVariant *)(iVar3 + 0x120));
      return iVar3 == 0;
    }
    iVar2 = QDateTimeParser::sectionType(iVar3 + 0x1c0);
    if (((iVar2 != 0x12000) && (iVar2 != 0x14000)) && (iVar2 != 0)) {
      if ((int)((uint)*(byte *)(iVar3 + 0x194) << 0x1d) < 0) {
        return (bool)3;
      }
      FUN_418cfbac(aQStack_30,iVar3,*(undefined4 *)(iVar3 + 0x1c4),1,1);
      ::QVariant::QVariant(aQStack_40,aQStack_30);
      QDateTime::~QDateTime(aQStack_30);
      bVar1 = ::QVariant::cmp(aQStack_40);
      bVar1 = bVar1 ^ 1;
      FUN_418cfbac(aQStack_44,iVar3,*(undefined4 *)(iVar3 + 0x1c4),0xffffffff,1);
      ::QVariant::QVariant((QVariant *)aQStack_30,aQStack_44);
      std::swap<QVariant::Private>((Private *)aQStack_40,(Private *)aQStack_30);
      ::QVariant::~QVariant((QVariant *)aQStack_30);
      QDateTime::~QDateTime(aQStack_44);
      iVar3 = ::QVariant::cmp(aQStack_40);
      if (iVar3 == 0) {
        bVar1 = bVar1 | 2;
      }
      ::QVariant::~QVariant(aQStack_40);
      return (bool)bVar1;
    }
  }
  return false;
}
