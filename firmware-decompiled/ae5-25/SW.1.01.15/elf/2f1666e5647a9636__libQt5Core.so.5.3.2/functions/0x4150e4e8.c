// 功能：功能未能确认；可见对 QString::toIntegral_helper 的调用。
// 名称：toUShort
// 地址：0x4150e4e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::toUShort(bool*, int) const */

uint __thiscall QStringRef::toUShort(QStringRef *this,bool *param_1,int param_2)

{
  QChar *pQVar1;
  uint uVar2;
  undefined8 uVar3;

  pQVar1 = (QChar *)FUN_414fc2bc();
  uVar3 = QString::toIntegral_helper(pQVar1,*(uint *)(this + 8),param_1,param_2);
  uVar2 = (uint)uVar3;
  if ((int)((ulonglong)uVar3 >> 0x20) != 0 || (uVar2 & 0xffff) != uVar2) {
    if (param_1 != (bool *)0x0) {
      *param_1 = false;
    }
    uVar2 = 0;
  }
  return uVar2 & 0xffff;
}
