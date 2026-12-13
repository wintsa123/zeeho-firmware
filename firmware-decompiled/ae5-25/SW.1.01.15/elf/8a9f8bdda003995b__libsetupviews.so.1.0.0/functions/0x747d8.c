// 功能：SetupAECNormal：读取 ItemStr。
// 名称：getItemStr
// 地址：0x747d8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAECNormal::getItemStr() */

SetupAECNormal * __thiscall SetupAECNormal::getItemStr(SetupAECNormal *this)

{
  QObject::tr((char *)this,"Normal",0);
  return this;
}
