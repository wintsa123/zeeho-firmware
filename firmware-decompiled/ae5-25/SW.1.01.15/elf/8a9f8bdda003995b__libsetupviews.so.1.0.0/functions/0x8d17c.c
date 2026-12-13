// 功能：析构 SetupMicrophoneTest 对象。
// 名称：~SetupMicrophoneTest
// 地址：0x8d17c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMicrophoneTest::~SetupMicrophoneTest() */

SetupMicrophoneTest * __thiscall
SetupMicrophoneTest::~SetupMicrophoneTest(SetupMicrophoneTest *this)

{
  *(undefined ***)this = &PTR_metaObject_00189d0c;
  *(undefined ***)(this + 8) = &PTR__SetupMicrophoneTest_00189ddc;
  QList<SpMaskBackground*>::~QList((QList<SpMaskBackground*> *)(this + 0x28));
  BaseView::~BaseView((BaseView *)this);
  return this;
}
