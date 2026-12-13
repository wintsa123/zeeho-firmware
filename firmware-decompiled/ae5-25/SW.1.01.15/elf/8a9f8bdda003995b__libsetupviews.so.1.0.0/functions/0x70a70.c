// 功能：SetupBackEarphone：读取 ItemStr。
// 名称：getItemStr
// 地址：0x70a70
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBackEarphone::getItemStr() */

SetupBackEarphone * __thiscall SetupBackEarphone::getItemStr(SetupBackEarphone *this)

{
  QObject::tr((char *)this,"Back Earphone",0);
  return this;
}
