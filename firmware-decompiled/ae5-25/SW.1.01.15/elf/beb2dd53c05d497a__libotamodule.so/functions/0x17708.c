// 功能：析构 OTAModule 对象。
// 名称：~OTAModule
// 地址：0x17708
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::~OTAModule() */

OTAModule * __thiscall OTAModule::~OTAModule(OTAModule *this)

{
  *(undefined ***)this = &PTR_metaObject_0002fea0;
  QSharedPointer<spappframework::ModuleProperty>::deref(*(ExternalRefCountData **)(this + 0xc));
  QObject::~QObject((QObject *)this);
  return this;
}
