// 功能：SetupBCMode3：读取 ItemStr。
// 名称：getItemStr
// 地址：0x74618
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBCMode3::getItemStr() */

SetupBCMode3 * __thiscall SetupBCMode3::getItemStr(SetupBCMode3 *this)

{
  QObject::tr((char *)this,"USB 0 SDP MODE",0);
  return this;
}
