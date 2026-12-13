// 功能：SetupAECQuality：读取 ItemStr。
// 名称：getItemStr
// 地址：0x747bc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAECQuality::getItemStr() */

SetupAECQuality * __thiscall SetupAECQuality::getItemStr(SetupAECQuality *this)

{
  QObject::tr((char *)this,"AEC Quality",0);
  return this;
}
