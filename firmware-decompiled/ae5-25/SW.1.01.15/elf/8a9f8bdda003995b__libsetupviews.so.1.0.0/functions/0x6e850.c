// 功能：SetupGnUserUpdateSD0：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e850
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdateSD0::getItemStr() */

SetupGnUserUpdateSD0 * __thiscall SetupGnUserUpdateSD0::getItemStr(SetupGnUserUpdateSD0 *this)

{
  QObject::tr((char *)this,"SD0",0);
  return this;
}
