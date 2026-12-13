// 功能：SetupSpeakerTest：读取 ItemStr。
// 名称：getItemStr
// 地址：0x74730
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSpeakerTest::getItemStr() */

SetupSpeakerTest * __thiscall SetupSpeakerTest::getItemStr(SetupSpeakerTest *this)

{
  QObject::tr((char *)this,"Speaker Test",0);
  return this;
}
