// 功能：SetupDiParental：读取 ItemStr。
// 名称：getItemStr
// 地址：0x71f20
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDiParental::getItemStr() */

SetupDiParental * __thiscall SetupDiParental::getItemStr(SetupDiParental *this)

{
  QObject::tr((char *)this,"Parental Control",0);
  return this;
}
