// 功能：QApplication：判断是否为 EffectEnabled。
// 名称：isEffectEnabled
// 地址：0x418917ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::isEffectEnabled(Qt::UIEffect) */

undefined4 __thiscall QApplication::isEffectEnabled(QApplication *this,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_14;

  uStack_14 = param_2;
  QColormap::instance((int)&uStack_14);
  iVar1 = QColormap::depth((QColormap *)&uStack_14);
  if (iVar1 < 0x10) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    if ((QApplicationPrivate::enabledAnimations & 1) != 0) {
      if (this < (QApplication *)0x7) {
        uVar2 = (uint)(char)this[0x4199cb5c];
      }
      else {
        uVar2 = 0;
      }
      if ((QApplicationPrivate::enabledAnimations & uVar2) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
    }
  }
  QColormap::~QColormap((QColormap *)&uStack_14);
  return uVar3;
}
