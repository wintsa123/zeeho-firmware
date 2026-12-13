// 功能：析构 SetupView 对象。
// 名称：~SetupView
// 地址：0x6a3fc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::~SetupView() */

SetupView * __thiscall SetupView::~SetupView(SetupView *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_34 [4];
  QString aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined ***)this = &PTR_metaObject_00188814;
  *(undefined ***)(this + 8) = &PTR__SetupView_001888e4;
  local_2c = 1;
  uStack_28 = 0x94;
  local_24 = "src/setupviewImpl.cpp";
  local_20 = "virtual SetupView::~SetupView()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupview]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~SetupView");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x34) != 0);
  (**(code **)(**(int **)(this + 0x34) + 8))(aQStack_30);
  QDebug::operator<<(pQVar1,aQStack_30);
  QString::~QString(aQStack_30);
  QDebug::~QDebug(aQStack_34);
  exitCurViewSig(this);
  iVar2 = QWeakPointer<QObject>::data((QWeakPointer<QObject> *)(this + 0x48));
  if (iVar2 != 0) {
    QObject::deleteLater();
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18),0x20);
    *(undefined4 *)(this + 0x18) = 0;
  }
  if (*(int **)(this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1c) + 0x10))();
    *(undefined4 *)(this + 0x1c) = 0;
  }
  if (*(int **)(this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x20) + 0x10))();
    *(undefined4 *)(this + 0x20) = 0;
  }
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)(this + 0x48));
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)(this + 0x3c));
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)(this + 0x34));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
