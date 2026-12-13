// 功能：功能未能确认；可见对 QString::number、QString::toStdString_abi_cxx11_ 的调用。
// 名称：RightOpt
// 地址：0xdc830
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateStop::RightOpt() */

void __thiscall StateStop::RightOpt(StateStop *this)

{
  StateInputFirst *this_00;
  int iVar1;
  QString aQStack_2c [4];
  undefined4 local_28;

  if (this[0x10] != (StateStop)0x0) {
    iVar1 = *(int *)(this + 8);
    *(undefined4 *)(iVar1 + 500) = 0;
    *(undefined4 *)(iVar1 + 0x1f8) = 0;
    QString::number((int)aQStack_2c,-1);
    QString::toStdString_abi_cxx11_();
    property_set("persist.settings.pswd.errortime",local_28);
    std::__cxx11::string::_M_dispose();
    QString::~QString(aQStack_2c);
    QString::number((int)aQStack_2c,0);
    QString::toStdString_abi_cxx11_();
    property_set("persist.settings.pswd.errortimes",local_28);
    std::__cxx11::string::_M_dispose();
    QString::~QString(aQStack_2c);
    iVar1 = *(int *)(this + 8);
    this_00 = operator_new(0x10);
    StateInputFirst::StateInputFirst(this_00,*(PasswordUL **)(this + 8));
    *(StateInputFirst **)(iVar1 + 0x1e0) = this_00;
    QObject::deleteLater();
  }
  return;
}
