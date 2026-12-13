// 功能：SetupMpTest：读取 ItemStr。
// 名称：getItemStr
// 地址：0x74768
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMpTest::getItemStr() */

SetupMpTest * __thiscall SetupMpTest::getItemStr(SetupMpTest *this)

{
  QObject::tr((char *)this,"Microphone Test",0);
  return this;
}
