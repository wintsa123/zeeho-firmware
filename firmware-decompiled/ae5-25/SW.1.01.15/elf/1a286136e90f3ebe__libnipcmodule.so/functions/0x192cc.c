// 功能：析构 IpcModulePlugin 对象。
// 名称：~IpcModulePlugin
// 地址：0x192cc
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModulePlugin::~IpcModulePlugin() */

IpcModulePlugin * __thiscall IpcModulePlugin::~IpcModulePlugin(IpcModulePlugin *this)

{
  ExternalRefCountData *pEVar1;

  *(undefined ***)this = &PTR_metaObject_00035e08;
  pEVar1 = *(ExternalRefCountData **)(this + 0x14);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  QSharedPointer<IpcModule>::deref(pEVar1);
  QSharedPointer<IpcModule>::deref(*(ExternalRefCountData **)(this + 0x14));
  QSharedPointer<spappframework::ModuleProperty>::deref(*(ExternalRefCountData **)(this + 0xc));
  *(undefined ***)this = &PTR_metaObject_00035d74;
  QObject::~QObject((QObject *)this);
  return this;
}
