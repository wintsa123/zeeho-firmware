// 功能：SetupGPLVersion：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e78c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGPLVersion::getItemStr() */

SetupGPLVersion * __thiscall SetupGPLVersion::getItemStr(SetupGPLVersion *this)

{
  QObject::tr((char *)this,"GPL Version",0);
  return this;
}
