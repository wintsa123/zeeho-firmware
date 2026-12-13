// 功能：SetupGnUserUpdate：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e738
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdate::getItemStr() */

SetupGnUserUpdate * __thiscall SetupGnUserUpdate::getItemStr(SetupGnUserUpdate *this)

{
  QObject::tr((char *)this,"User Update",0);
  return this;
}
