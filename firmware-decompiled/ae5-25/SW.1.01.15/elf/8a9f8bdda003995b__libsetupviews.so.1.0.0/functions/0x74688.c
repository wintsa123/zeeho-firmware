// 功能：SetupBCMode6：读取 ItemStr。
// 名称：getItemStr
// 地址：0x74688
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBCMode6::getItemStr() */

SetupBCMode6 * __thiscall SetupBCMode6::getItemStr(SetupBCMode6 *this)

{
  QObject::tr((char *)this,"USB 1 SDP MODE",0);
  return this;
}
