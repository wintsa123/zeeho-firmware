// 功能：析构 BT936Module 对象。
// 名称：~BT936Module
// 地址：0x16c2c
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::~BT936Module() */

BT936Module * __thiscall BT936Module::~BT936Module(BT936Module *this)

{
  *(undefined ***)this = &PTR_metaObject_00031e54;
  QString::~QString((QString *)(this + 0x20));
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x10));
  }
  QSharedPointer<spappframework::ModuleProperty>::deref(*(ExternalRefCountData **)(this + 0xc));
  QObject::~QObject((QObject *)this);
  return this;
}
