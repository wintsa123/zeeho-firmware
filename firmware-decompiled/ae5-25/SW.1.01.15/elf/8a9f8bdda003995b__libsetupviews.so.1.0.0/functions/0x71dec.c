// 功能：SetupDisc：读取 ItemStr。
// 名称：getItemStr
// 地址：0x71dec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisc::getItemStr() */

SetupDisc * __thiscall SetupDisc::getItemStr(SetupDisc *this)

{
  QObject::tr((char *)this,"Disc",0);
  return this;
}
