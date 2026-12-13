// 功能：SetupBCMode1：读取 ItemStr。
// 名称：getItemStr
// 地址：0x745e0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBCMode1::getItemStr() */

SetupBCMode1 * __thiscall SetupBCMode1::getItemStr(SetupBCMode1 *this)

{
  QObject::tr((char *)this,"USB 0 CDP MODE",0);
  return this;
}
