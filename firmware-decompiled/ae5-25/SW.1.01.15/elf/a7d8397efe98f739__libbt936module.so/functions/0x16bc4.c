// 功能：析构 BT936Plugin 对象。
// 名称：~BT936Plugin
// 地址：0x16bc4
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Plugin::~BT936Plugin() */

BT936Plugin * __thiscall BT936Plugin::~BT936Plugin(BT936Plugin *this)

{
  undefined4 local_18;
  undefined4 local_14;

  local_14 = *(undefined4 *)(this + 0x14);
  local_18 = *(undefined4 *)(this + 0x10);
  *(undefined ***)this = &PTR_metaObject_00031e8c;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  QSharedPointer<BT936Module>::~QSharedPointer((QSharedPointer<BT936Module> *)&local_18);
  QSharedPointer<BT936Module>::~QSharedPointer((QSharedPointer<BT936Module> *)(this + 0x10));
  QSharedPointer<spappframework::ModuleProperty>::deref(*(ExternalRefCountData **)(this + 0xc));
  *(undefined ***)this = &PTR_metaObject_00031d78;
  QObject::~QObject((QObject *)this);
  return this;
}
