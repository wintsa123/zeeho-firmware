// 功能：功能未能确认；可见对 compare 的调用。
// 名称：compare
// 地址：0x4151c7d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollator::compare(QStringRef const&, QStringRef const&) const */

void __thiscall QCollator::compare(QCollator *this,QStringRef *param_1,QStringRef *param_2)

{
  QChar *pQVar1;
  QChar *pQVar2;

  pQVar1 = (QChar *)FUN_414fc2bc(param_1);
  pQVar2 = (QChar *)FUN_414fc2bc(param_2);
  compare(this,pQVar1,*(int *)(param_1 + 8),pQVar2,*(int *)(param_2 + 8));
  return;
}
