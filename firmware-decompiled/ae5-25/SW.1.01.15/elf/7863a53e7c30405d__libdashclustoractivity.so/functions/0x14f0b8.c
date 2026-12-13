// 功能：析构 Connection 对象。
// 名称：~Connection
// 地址：0x14f0b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::~Connection() */

Connection * __thiscall Connection::~Connection(Connection *this)

{
  ItemStyle *this_00;

  this_00 = *(ItemStyle **)(this + 0xac);
  *(undefined ***)this = &PTR_metaObject_0212e424;
  *(undefined **)(this + 8) = &DAT_0212e568;
  if (this_00 != (ItemStyle *)0x0) {
    QString::~QString((QString *)(this_00 + 0xcc));
    QString::~QString((QString *)(this_00 + 200));
    QFont::~QFont((QFont *)(this_00 + 0xa0));
    QFont::~QFont((QFont *)(this_00 + 0x98));
    ItemStyle::~ItemStyle(this_00);
    operator_delete(this_00,0xe0);
  }
  if (*(int **)(this + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa0) + 0x10))();
  }
  if (*(int **)(this + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa4) + 0x10))();
  }
  BaseDeviceWidget::~BaseDeviceWidget((BaseDeviceWidget *)this);
  return this;
}
