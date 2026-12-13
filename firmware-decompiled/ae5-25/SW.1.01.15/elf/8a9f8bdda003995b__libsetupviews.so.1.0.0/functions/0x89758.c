// 功能：析构 SetupPassWord 对象。
// 名称：~SetupPassWord
// 地址：0x89758
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPassWord::~SetupPassWord() */

SetupPassWord * __thiscall SetupPassWord::~SetupPassWord(SetupPassWord *this)

{
  *(undefined ***)this = &PTR_metaObject_00189f44;
  *(undefined ***)(this + 8) = &PTR__SetupPassWord_0018a014;
  QWidget::hide();
  if (*(int *)(this + 0x28) != 0) {
    FUN_00089730();
  }
  QWidget::~QWidget((QWidget *)this);
  return this;
}
