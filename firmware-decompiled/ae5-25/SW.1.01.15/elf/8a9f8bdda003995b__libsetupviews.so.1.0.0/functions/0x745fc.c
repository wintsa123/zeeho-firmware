// 功能：SetupBCMode2：读取 ItemStr。
// 名称：getItemStr
// 地址：0x745fc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBCMode2::getItemStr() */

SetupBCMode2 * __thiscall SetupBCMode2::getItemStr(SetupBCMode2 *this)

{
  QObject::tr((char *)this,"USB 0 DCP MODE",0);
  return this;
}
