// 功能：析构 SetupFilterArea 对象。
// 名称：~SetupFilterArea
// 地址：0x91994
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::~SetupFilterArea() */

SetupFilterArea * __thiscall SetupFilterArea::~SetupFilterArea(SetupFilterArea *this)

{
  *(undefined ***)this = &PTR_metaObject_0018a53c;
  *(undefined ***)(this + 8) = &PTR__SetupFilterArea_0018a60c;
  QList<int>::~QList((QList<int> *)(this + 0x68));
  QList<float>::~QList((QList<float> *)(this + 100));
  QList<int>::~QList((QList<int> *)(this + 0x60));
  QHash<int,float>::~QHash((QHash<int,float> *)(this + 0x5c));
  QHash<int,float>::~QHash((QHash<int,float> *)(this + 0x58));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
