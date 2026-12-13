// 功能：SetupMicroVolume：读取 ItemStr。
// 名称：getItemStr
// 地址：0x709e4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMicroVolume::getItemStr() */

SetupMicroVolume * __thiscall SetupMicroVolume::getItemStr(SetupMicroVolume *this)

{
  QObject::tr((char *)this,"Micro Phone Volume",0);
  return this;
}
