// 功能：析构 SetupUsbTest 对象。
// 名称：~SetupUsbTest
// 地址：0x8a50c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::~SetupUsbTest() */

SetupUsbTest * __thiscall SetupUsbTest::~SetupUsbTest(SetupUsbTest *this)

{
  *(undefined ***)this = &PTR_metaObject_00189ad4;
  *(undefined ***)(this + 8) = &PTR__SetupUsbTest_00189ba4;
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20),0x90);
    *(undefined4 *)(this + 0x20) = 0;
  }
  QList<QRadioButton*>::~QList((QList<QRadioButton*> *)(this + 0x3c));
  BaseView::~BaseView((BaseView *)this);
  return this;
}
