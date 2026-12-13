// 功能：构造 PasswordULAE4 对象。
// 名称：PasswordULAE4
// 地址：0xde26c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordULAE4::PasswordULAE4(QWidget*) */

PasswordULAE4 * __thiscall PasswordULAE4::PasswordULAE4(PasswordULAE4 *this,QWidget *param_1)

{
  PasswordUL::PasswordUL((PasswordUL *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_02128d14;
  *(undefined **)(this + 8) = &DAT_02129238;
  PasswordUL::InitUI((PasswordUL *)this);
  PasswordUL::InitTimer((PasswordUL *)this);
  return this;
}
