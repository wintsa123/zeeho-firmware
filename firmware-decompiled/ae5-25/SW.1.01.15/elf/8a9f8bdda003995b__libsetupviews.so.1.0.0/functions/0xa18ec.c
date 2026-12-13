// 功能：析构 OnoffBtn 对象。
// 名称：~OnoffBtn
// 地址：0xa18ec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* smartPhone::OnoffBtn::~OnoffBtn() */

OnoffBtn * __thiscall smartPhone::OnoffBtn::~OnoffBtn(OnoffBtn *this)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__OnoffBtn_0018ae90;
  local_24 = 1;
  uStack_20 = 0x1a;
  *(undefined ***)this = &PTR_metaObject_0018adc0;
  local_1c = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
  local_18 = "virtual smartPhone::OnoffBtn::~OnoffBtn()";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"~OnoffBtn");
  QDebug::operator<<(this_00,0x1a);
  QDebug::~QDebug(aQStack_28);
  QWidget::~QWidget((QWidget *)this);
  return this;
}
