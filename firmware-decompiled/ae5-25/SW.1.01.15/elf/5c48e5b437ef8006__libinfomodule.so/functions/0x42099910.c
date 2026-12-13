// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref、QVariant::QVariant 的调用。
// 名称：entryChange
// 地址：0x42099910
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::entryChange(QString, bool) */

void __thiscall InfoModuleImpl::entryChange(InfoModuleImpl *this,QString *param_2,bool param_3)

{
  int iVar1;
  RefCount *local_2c;
  QVariant aQStack_28 [16];

  local_2c = *(RefCount **)param_2;
  QtPrivate::RefCount::ref(local_2c);
  QVariant::QVariant(aQStack_28,param_3);
  setSysState(this,(QString *)&local_2c,aQStack_28);
  QVariant::~QVariant(aQStack_28);
  QString::~QString((QString *)&local_2c);
  iVar1 = operator==("AndroidAuto",param_2);
  if ((((iVar1 == 0) && (iVar1 = operator==("autolink",param_2), iVar1 == 0)) &&
      (iVar1 = operator==("iosmirror",param_2), iVar1 == 0)) &&
     (iVar1 = operator==("btphone",param_2), iVar1 == 0)) {
    iVar1 = operator==("carplay",param_2);
    if (iVar1 != 0) {
      checkCPPhoneCallSig(this);
    }
  }
  else {
    checkBTPhoneCallSig(this);
  }
  return;
}
