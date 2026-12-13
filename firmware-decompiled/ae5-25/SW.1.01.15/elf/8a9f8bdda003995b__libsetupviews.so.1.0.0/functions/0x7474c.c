// 功能：SetupNCMTest：读取 ItemStr。
// 名称：getItemStr
// 地址：0x7474c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNCMTest::getItemStr() */

SetupNCMTest * __thiscall SetupNCMTest::getItemStr(SetupNCMTest *this)

{
  QObject::tr((char *)this,"NCM Test",0);
  return this;
}
