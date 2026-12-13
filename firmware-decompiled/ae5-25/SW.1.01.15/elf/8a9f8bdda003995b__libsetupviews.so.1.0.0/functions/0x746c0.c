// 功能：SetupNormalMode：读取 ItemStr。
// 名称：getItemStr
// 地址：0x746c0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNormalMode::getItemStr() */

SetupNormalMode * __thiscall SetupNormalMode::getItemStr(SetupNormalMode *this)

{
  QObject::tr((char *)this,"Normal Mode",0);
  return this;
}
