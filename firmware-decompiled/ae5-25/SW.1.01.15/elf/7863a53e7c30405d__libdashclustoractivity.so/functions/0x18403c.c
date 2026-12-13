// 功能：析构 LanguageSet 对象。
// 名称：~LanguageSet
// 地址：0x18403c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LanguageSet::~LanguageSet() */

LanguageSet * __thiscall LanguageSet::~LanguageSet(LanguageSet *this)

{
  *(undefined ***)this = &PTR_metaObject_0212d7b8;
  *(undefined **)(this + 8) = &DAT_0212d8fc;
  QList<QString>::~QList((QList<QString> *)(this + 0xac));
  FirstBaseWidget::~FirstBaseWidget((FirstBaseWidget *)this);
  return this;
}
