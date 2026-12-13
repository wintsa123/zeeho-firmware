// 功能：析构 SetupUsbEyeTest 对象。
// 名称：~SetupUsbEyeTest
// 地址：0x74384
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbEyeTest::~SetupUsbEyeTest() */

SetupUsbEyeTest * __thiscall SetupUsbEyeTest::~SetupUsbEyeTest(SetupUsbEyeTest *this)

{
  *(undefined ***)this = &PTR__SetupUsbEyeTest_00187ce8;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
