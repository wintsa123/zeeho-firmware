// 功能：析构 SetupNCMTest 对象。
// 名称：~SetupNCMTest
// 地址：0x743ec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNCMTest::~SetupNCMTest() */

SetupNCMTest * __thiscall SetupNCMTest::~SetupNCMTest(SetupNCMTest *this)

{
  *(undefined ***)this = &PTR__SetupNCMTest_00187cfc;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
