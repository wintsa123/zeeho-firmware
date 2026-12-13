// 功能：发出 InfoModuleImpl 的 stopAnimationLogo 信号。
// 名称：stopAnimationLogo
// 地址：0x4209bf64
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::stopAnimationLogo() */

void __thiscall InfoModuleImpl::stopAnimationLogo(InfoModuleImpl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,5,(void **)0x0);
  return;
}
