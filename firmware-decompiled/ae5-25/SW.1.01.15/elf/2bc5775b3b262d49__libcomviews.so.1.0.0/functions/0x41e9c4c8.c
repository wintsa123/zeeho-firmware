// 功能：析构 ComVolumeWidget 对象。
// 名称：~ComVolumeWidget
// 地址：0x41e9c4c8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeWidget::~ComVolumeWidget() */

ComVolumeWidget * __thiscall ComVolumeWidget::~ComVolumeWidget(ComVolumeWidget *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_41f045d4;
  *(undefined ***)(this + 8) = &PTR__ComVolumeWidget_41f046a4;
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x1c),0x90);
    *(undefined4 *)(this + 0x1c) = 0;
  }
  local_24 = 1;
  uStack_20 = 0x117;
  local_1c = "base/volumeview.cpp";
  local_18 = "virtual ComVolumeWidget::~ComVolumeWidget()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"volume view");
  QDebug::operator<<(pQVar1,"~ComVolumeWidget");
  QDebug::~QDebug(aQStack_28);
  QString::~QString((QString *)(this + 0x28));
  QList<SpMaskBackground*>::~QList((QList<SpMaskBackground*> *)(this + 0x20));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
