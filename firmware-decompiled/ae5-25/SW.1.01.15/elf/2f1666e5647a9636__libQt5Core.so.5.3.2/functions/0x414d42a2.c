// 功能：析构 QAnimationDriver 对象。
// 名称：~QAnimationDriver
// 地址：0x414d42a2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationDriver::~QAnimationDriver() */

QAnimationDriver * __thiscall QAnimationDriver::~QAnimationDriver(QAnimationDriver *this)

{
  QUnifiedTimer *this_00;
  int iVar1;

  *(undefined ***)this = &PTR_metaObject_417866a0;
  this_00 = (QUnifiedTimer *)QUnifiedTimer::instance(false);
  if ((this_00 != (QUnifiedTimer *)0x0) &&
     (iVar1 = QUnifiedTimer::canUninstallAnimationDriver(this_00,this), iVar1 != 0)) {
    uninstall(this);
  }
  QObject::~QObject((QObject *)this);
  return this;
}
