// 功能：功能未能确认；可见对 QtPrivate::QStringList_contains、append 的调用。
// 名称：moduleAlready
// 地址：0x4209898e
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::moduleAlready(QString const&) */

void __thiscall InfoModuleImpl::moduleAlready(InfoModuleImpl *this,QString *param_1)

{
  int iVar1;

  iVar1 = QtPrivate::QStringList_contains((QList<QString> *)(this + 0xc),param_1,1);
  if (iVar1 == 0) {
    QList<QString>::append((QList<QString> *)(this + 0xc),param_1);
    return;
  }
  return;
}
