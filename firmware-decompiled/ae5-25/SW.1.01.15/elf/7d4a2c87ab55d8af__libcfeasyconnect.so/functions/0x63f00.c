// 功能：BaseWidget：初始化 AteTest。
// 名称：initAteTest
// 地址：0x63f00
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::initAteTest() */

void __thiscall BaseWidget::initAteTest(BaseWidget *this)

{
  QTimer *this_00;
  Connection aCStack_14 [8];

  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  *(QTimer **)(this + 0x70) = this_00;
  QObject::connect(aCStack_14,this_00,"2timeout()",this,"1slots_init_ate()",0);
  QMetaObject::Connection::~Connection(aCStack_14);
  QTimer::start(*(int *)(this + 0x70));
  return;
}
