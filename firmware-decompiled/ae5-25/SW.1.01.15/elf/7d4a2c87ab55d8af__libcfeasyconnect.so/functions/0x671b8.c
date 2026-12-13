// 功能：析构 BaseWidget 对象。
// 名称：~BaseWidget
// 地址：0x671b8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::~BaseWidget() */

BaseWidget * __thiscall BaseWidget::~BaseWidget(BaseWidget *this)

{
  *(undefined ***)this = &PTR_metaObject_000ce8d0;
  *(undefined ***)(this + 8) = &PTR__BaseWidget_000ce9f0;
  QTimer::~QTimer((QTimer *)(this + 0x240));
  QTimer::~QTimer((QTimer *)(this + 0x174));
  QTimer::~QTimer((QTimer *)(this + 0x15c));
  QString::~QString((QString *)(this + 0x13c));
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)(this + 300));
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x108));
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)(this + 0xfc));
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)(this + 0xf0));
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)(this + 0xe4));
  QSharedPointer<DashClustorModule>::~QSharedPointer
            ((QSharedPointer<DashClustorModule> *)(this + 0x84));
  QList<int>::~QList((QList<int> *)(this + 0x40));
  QList<int>::~QList((QList<int> *)(this + 0x3c));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
