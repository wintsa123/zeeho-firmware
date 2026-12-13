// 功能：析构 PasswordULFB70 对象。
// 名称：~PasswordULFB70
// 地址：0x17db10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordULFB70::~PasswordULFB70() */

PasswordULFB70 * __thiscall PasswordULFB70::~PasswordULFB70(PasswordULFB70 *this)

{
  *(undefined ***)this = &PTR_metaObject_021292a8;
  *(undefined **)(this + 8) = &DAT_021297cc;
  PasswordUL::~PasswordUL((PasswordUL *)this);
  return this;
}
