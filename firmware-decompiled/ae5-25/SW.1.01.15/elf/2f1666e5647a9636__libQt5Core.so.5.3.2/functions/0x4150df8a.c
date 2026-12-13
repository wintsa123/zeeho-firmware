// 功能：功能未能确认；可见对 QString::toIntegral_helper 的调用。
// 名称：toULongLong
// 地址：0x4150df8a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::toULongLong(bool*, int) const */

void __thiscall QStringRef::toULongLong(QStringRef *this,bool *param_1,int param_2)

{
  QChar *pQVar1;

  pQVar1 = (QChar *)FUN_414fc2bc();
  QString::toIntegral_helper(pQVar1,*(uint *)(this + 8),param_1,param_2);
  return;
}
