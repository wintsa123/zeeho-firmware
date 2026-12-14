// 功能：实现 penProperty：处理相关业务逻辑；调用 QTextFormat::penProperty、QPen::QPen、FUN_41b24c70、QVariant::userType、FUN_41b25792，根据条件分支处理，返回处理结果。
// 名称：penProperty
// 地址：0x41b239e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::penProperty(int) const */

QTextFormat * __thiscall QTextFormat::penProperty(QTextFormat *this,int param_1)

{
  int iVar1;
  QVariant aQStack_20 [20];

  if (*(int *)param_1 == 0) {
    QPen::QPen();
  }
  else {
    FUN_41b24c70(aQStack_20);
    iVar1 = ::QVariant::userType();
    if (iVar1 == 0x4c) {
      FUN_41b25792(this,aQStack_20);
    }
    else {
      QPen::QPen((QPen *)this,0);
    }
    ::QVariant::~QVariant(aQStack_20);
  }
  return this;
}
