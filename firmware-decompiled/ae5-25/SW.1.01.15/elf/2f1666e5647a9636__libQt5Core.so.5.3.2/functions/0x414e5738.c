// 功能：QCollator：设置 Locale。
// 名称：setLocale
// 地址：0x414e5738
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollator::setLocale(QLocale const&) */

void __thiscall QCollator::setLocale(QCollator *this,QLocale *param_1)

{
  int iVar1;
  int iVar2;

  detach(this);
  iVar2 = *(int *)this;
  QCollatorPrivate::cleanup();
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar2 + 8) = 0;
  QLocale::operator=((QLocale *)(iVar1 + 4),param_1);
  QCollatorPrivate::init();
  return;
}
