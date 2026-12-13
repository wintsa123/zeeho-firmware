// 功能：析构 MenuPicInfo 对象。
// 名称：~MenuPicInfo
// 地址：0x16f334
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuPicInfo::~MenuPicInfo() */

MenuPicInfo * __thiscall MenuPicInfo::~MenuPicInfo(MenuPicInfo *this)

{
  *(undefined **)(this + 8) = &DAT_0213097c;
  *(undefined ***)this = &PTR_metaObject_021308ac;
  m_IsDestroy = 1;
  QList<QString>::~QList((QList<QString> *)(this + 0x20));
  QList<QString>::~QList((QList<QString> *)(this + 0x1c));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
