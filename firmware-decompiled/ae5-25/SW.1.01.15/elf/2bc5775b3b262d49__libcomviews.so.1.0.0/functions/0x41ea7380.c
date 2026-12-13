// 功能：构造 ComListView 对象。
// 名称：ComListView
// 地址：0x41ea7380
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::ComListView(QRect, QWidget*, QMap<QString, int>&) */

ComListView * __thiscall ComListView::ComListView(ComListView *this)

{
  void *pvVar1;
  QTimer *pQVar2;
  undefined4 in_stack_00000004;
  QMap *in_stack_00000008;
  Connection aCStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  QWidget::QWidget((QWidget *)this,in_stack_00000004,0);
  this[0x18] = (ComListView)0x0;
  *(undefined ***)this = &PTR_metaObject_41f05758;
  *(undefined ***)(this + 8) = &PTR__ComListView_41f05828;
  pvVar1 = operator_new(0x18);
  *(void **)(this + 0x28) = pvVar1;
  *(undefined4 *)(this + 0x2c) = 0;
  QMutex::QMutex((QMutex *)(this + 0x30),0);
  Ui_ComListViewForm::setupUi(*(Ui_ComListViewForm **)(this + 0x28),(QWidget *)this);
  local_38 = 0xe6;
  uStack_34 = 0xb4;
  local_30 = 799;
  uStack_2c = 0x1a3;
  QWidget::setGeometry(this);
  initModel(this,in_stack_00000008);
  initListView(this);
  initDelegate(this);
  pQVar2 = operator_new(0x18);
  QTimer::QTimer(pQVar2,(QObject *)this);
  *(QTimer **)(this + 0x20) = pQVar2;
  QTimer::setInterval((int)pQVar2);
  QObject::connect(aCStack_3c,*(undefined4 *)(this + 0x20),"2timeout()",this,"1timeOutSlot()",0);
  QMetaObject::Connection::~Connection(aCStack_3c);
  timeReset(this);
  pQVar2 = operator_new(0x18);
  QTimer::QTimer(pQVar2,(QObject *)this);
  *(QTimer **)(this + 0x24) = pQVar2;
  QTimer::setInterval((int)pQVar2);
  QObject::connect((Connection *)&local_38,*(undefined4 *)(this + 0x24),"2timeout()",this,
                   "2refreshAudioStreamType()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  resetRefreshTimer(this);
  QWidget::setFocusPolicy(this,0xb);
  QWidget::setFocus(this,7);
  QWidget::show();
  return this;
}
