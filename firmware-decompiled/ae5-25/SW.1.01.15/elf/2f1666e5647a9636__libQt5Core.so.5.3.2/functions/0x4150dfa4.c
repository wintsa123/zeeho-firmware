// 功能：功能未能确认；可见对 QString::toIntegral_helper 的调用。
// 名称：toLong
// 地址：0x4150dfa4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::toLong(bool*, int) const */

int __thiscall QStringRef::toLong(QStringRef *this,bool *param_1,int param_2)

{
  QChar *pQVar1;
  int iVar2;
  undefined8 uVar3;

  pQVar1 = (QChar *)FUN_414fc2bc();
  uVar3 = QString::toIntegral_helper(pQVar1,*(int *)(this + 8),param_1,param_2);
  iVar2 = (int)uVar3;
  if ((int)((ulonglong)uVar3 >> 0x20) != iVar2 >> 0x1f) {
    if (param_1 != (bool *)0x0) {
      *param_1 = false;
    }
    iVar2 = 0;
  }
  return iVar2;
}
