// 功能：析构 QAbstractAnimation 对象。
// 名称：~QAbstractAnimation
// 地址：0x414d4974
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::~QAbstractAnimation() */

QAbstractAnimation * __thiscall QAbstractAnimation::~QAbstractAnimation(QAbstractAnimation *this)

{
  int iVar1;

  *(undefined ***)this = &PTR_metaObject_41786658;
  iVar1 = *(int *)(*(int *)(this + 4) + 0x40);
  if (iVar1 != 0) {
    *(undefined4 *)(*(int *)(this + 4) + 0x40) = 0;
    stateChanged(this,iVar1);
    if (iVar1 == 2) {
      FUN_414d4852(this);
    }
  }
  QObject::~QObject((QObject *)this);
  return this;
}
