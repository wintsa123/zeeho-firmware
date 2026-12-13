// 功能：SetupFilter：读取 ItemStr。
// 名称：getItemStr
// 地址：0x70a38
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilter::getItemStr() */

SetupFilter * __thiscall SetupFilter::getItemStr(SetupFilter *this)

{
  QObject::tr((char *)this,"Filter",0);
  return this;
}
