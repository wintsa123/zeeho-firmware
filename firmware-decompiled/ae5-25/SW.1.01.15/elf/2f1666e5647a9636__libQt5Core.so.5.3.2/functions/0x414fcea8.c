// 功能：析构 QSystemLocale 对象。
// 名称：~QSystemLocale
// 地址：0x414fcea8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSystemLocale::~QSystemLocale() */

void __thiscall QSystemLocale::~QSystemLocale(QSystemLocale *this)

{
  *(undefined ***)this = &PTR__QSystemLocale_41786c18;
  if (DAT_4178d44c == this) {
    DAT_4178d44c = (QSystemLocale *)0x0;
    if (DAT_4178d450 != (undefined2 *)0x0) {
      *DAT_4178d450 = 0;
    }
  }
  return;
}
