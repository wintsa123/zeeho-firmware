// 功能：构造 QSystemLocale 对象。
// 名称：QSystemLocale
// 地址：0x414fd40e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSystemLocale::QSystemLocale() */

QSystemLocale * __thiscall QSystemLocale::QSystemLocale(QSystemLocale *this)

{
  *(undefined ***)this = &PTR__QSystemLocale_41786c18;
  if (DAT_4178d44c != (QSystemLocale *)0x0) {
    (**(code **)(*(int *)DAT_4178d44c + 4))();
  }
  DAT_4178d44c = this;
  if (DAT_4178d450 != (undefined2 *)0x0) {
    *DAT_4178d450 = 0;
  }
  return this;
}
