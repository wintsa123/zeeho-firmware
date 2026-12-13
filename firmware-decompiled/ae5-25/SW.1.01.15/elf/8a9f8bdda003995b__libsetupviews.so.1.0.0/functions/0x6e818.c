// 功能：SetupGnUserUpdateAuto：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e818
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdateAuto::getItemStr() */

SetupGnUserUpdateAuto * __thiscall SetupGnUserUpdateAuto::getItemStr(SetupGnUserUpdateAuto *this)

{
  QObject::tr((char *)this,"Auto Detect",0);
  return this;
}
