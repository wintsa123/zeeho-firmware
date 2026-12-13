// 功能：功能未能确认；可见对 QString::toIntegral_helper 的调用。
// 名称：toShort
// 地址：0x4150e000
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::toShort(bool*, int) const */

int __thiscall QStringRef::toShort(QStringRef *this,bool *param_1,int param_2)

{
  QChar *pQVar1;
  int iVar2;
  longlong lVar3;

  pQVar1 = (QChar *)FUN_414fc2bc();
  lVar3 = QString::toIntegral_helper(pQVar1,*(int *)(this + 8),param_1,param_2);
  iVar2 = (int)(short)lVar3;
  if (lVar3 != iVar2) {
    if (param_1 != (bool *)0x0) {
      *param_1 = false;
    }
    iVar2 = 0;
  }
  return iVar2;
}
