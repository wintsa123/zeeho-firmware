// 功能：构造 QPropertyAnimation 对象。
// 名称：QPropertyAnimation
// 地址：0x414d764c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPropertyAnimation::QPropertyAnimation(QObject*, QByteArray const&, QObject*) */

QPropertyAnimation * __thiscall
QPropertyAnimation::QPropertyAnimation
          (QPropertyAnimation *this,QObject *param_1,QByteArray *param_2,QObject *param_3)

{
  QVariantAnimationPrivate *pQVar1;

  pQVar1 = operator_new(0xd8);
  FUN_414d59a2();
  *(undefined4 *)(pQVar1 + 0xc0) = 0;
  *(undefined4 *)(pQVar1 + 0xc4) = 0;
  *(undefined **)pQVar1 = &DAT_41782b30;
  *(undefined4 *)(pQVar1 + 0xd0) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 200) = 0;
  *(undefined4 *)(pQVar1 + 0xcc) = 0;
  *(undefined1 **)(pQVar1 + 0xd4) = QArrayData::shared_null;
  QVariantAnimation::QVariantAnimation((QVariantAnimation *)this,pQVar1,param_3);
  *(undefined ***)this = &PTR_metaObject_417867b0;
  setTargetObject(this,param_1);
  setPropertyName(this,param_2);
  return this;
}
