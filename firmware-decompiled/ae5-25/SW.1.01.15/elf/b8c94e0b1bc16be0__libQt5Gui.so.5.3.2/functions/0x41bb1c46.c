// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 QRegExpValidator::validate、QRegExp::QRegExp、QRegExp::exactMatch、QRegExp::matchedLength、QRegExp::~QRegExp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：validate
// 地址：0x41bb1c46
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExpValidator::validate(QString&, int&) const */

undefined4 __thiscall
QRegExpValidator::validate(QRegExpValidator *this,QString *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  QString *pQStack_1c;
  int *piStack_18;

  pQStack_1c = param_1;
  piStack_18 = param_2;
  QRegExp::QRegExp((QRegExp *)&pQStack_1c,(QRegExp *)(this + 8));
  iVar1 = QRegExp::exactMatch((QString *)&pQStack_1c);
  if (iVar1 == 0) {
    iVar1 = QRegExp::matchedLength();
    if (iVar1 == *(int *)(*(int *)param_1 + 4)) {
      uVar2 = 1;
    }
    else {
      *param_2 = *(int *)(*(int *)param_1 + 4);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  QRegExp::~QRegExp((QRegExp *)&pQStack_1c);
  return uVar2;
}
