// 功能：实现 brushProperty：处理相关业务逻辑；调用 QTextFormat::brushProperty、QBrush::QBrush、FUN_41b24c70、QVariant::userType、FUN_41b25742，根据条件分支处理，返回处理结果。
// 名称：brushProperty
// 地址：0x41b239a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::brushProperty(int) const */

QTextFormat * __thiscall QTextFormat::brushProperty(QTextFormat *this,int param_1)

{
  int iVar1;
  QVariant aQStack_20 [20];

  if (*(int *)param_1 == 0) {
    QBrush::QBrush();
  }
  else {
    FUN_41b24c70(aQStack_20);
    iVar1 = ::QVariant::userType();
    if (iVar1 == 0x42) {
      FUN_41b25742(this,aQStack_20);
    }
    else {
      QBrush::QBrush((QBrush *)this,0);
    }
    ::QVariant::~QVariant(aQStack_20);
  }
  return this;
}
