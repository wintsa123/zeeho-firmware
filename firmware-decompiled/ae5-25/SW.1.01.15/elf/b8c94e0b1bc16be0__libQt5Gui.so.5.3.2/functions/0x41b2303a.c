// 功能：实现 objectIndex：处理相关业务逻辑；调用 QTextFormat::objectIndex、FUN_41b24c70、QVariant::userType、QVariant::toInt、QVariant::~QVariant，根据条件分支处理，返回处理结果。
// 名称：objectIndex
// 地址：0x41b2303a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::objectIndex() const */

undefined4 __thiscall QTextFormat::objectIndex(QTextFormat *this)

{
  int iVar1;
  undefined4 uVar2;
  QVariant aQStack_20 [20];

  if (*(int *)this == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_41b24c70(aQStack_20,*(int *)this,0);
    iVar1 = ::QVariant::userType();
    if (iVar1 == 2) {
      uVar2 = ::QVariant::toInt((bool *)aQStack_20);
    }
    else {
      uVar2 = 0xffffffff;
    }
    ::QVariant::~QVariant(aQStack_20);
  }
  return uVar2;
}
