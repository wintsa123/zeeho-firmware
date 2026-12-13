// 功能：析构 MCUCOMModule 对象。
// 名称：~MCUCOMModule
// 地址：0x41f34
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::~MCUCOMModule() */

MCUCOMModule * __thiscall MCUCOMModule::~MCUCOMModule(MCUCOMModule *this)

{
  *(undefined ***)this = &PTR_metaObject_00097de8;
  QSharedPointer<BlueToothModule>::~QSharedPointer
            ((QSharedPointer<BlueToothModule> *)(this + 0x101574));
  QString::~QString((QString *)(this + 0x101570));
  QString::~QString((QString *)(this + 0x10156c));
  QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleProperty> *)(this + 0x101530));
  QString::~QString((QString *)(this + 0x14ac));
  QString::~QString((QString *)(this + 0x1498));
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x147c));
  QObject::~QObject((QObject *)this);
  return this;
}
