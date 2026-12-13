// 功能：功能未能确认；可见对 QString::toIntegral_helper 的调用。
// 名称：toULong
// 地址：0x4150e488
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::toULong(bool*, int) const */

undefined4 __thiscall QStringRef::toULong(QStringRef *this,bool *param_1,int param_2)

{
  QChar *pQVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  pQVar1 = (QChar *)FUN_414fc2bc();
  uVar3 = QString::toIntegral_helper(pQVar1,*(uint *)(this + 8),param_1,param_2);
  uVar2 = (undefined4)uVar3;
  if ((int)((ulonglong)uVar3 >> 0x20) != 0) {
    if (param_1 != (bool *)0x0) {
      *param_1 = false;
    }
    uVar2 = 0;
  }
  return uVar2;
}
