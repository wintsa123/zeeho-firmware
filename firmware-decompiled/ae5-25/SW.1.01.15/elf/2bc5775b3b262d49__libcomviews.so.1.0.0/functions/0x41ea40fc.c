// 功能：析构 ComPassWord 对象。
// 名称：~ComPassWord
// 地址：0x41ea40fc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComPassWord::~ComPassWord() */

ComPassWord * __thiscall ComPassWord::~ComPassWord(ComPassWord *this)

{
  *(undefined ***)this = &PTR_metaObject_41f054b4;
  *(undefined ***)(this + 8) = &PTR__ComPassWord_41f05584;
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18),0x80);
    *(undefined4 *)(this + 0x18) = 0;
  }
  QList<SpDisLabel*>::~QList((QList<SpDisLabel*> *)(this + 0x1c));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
