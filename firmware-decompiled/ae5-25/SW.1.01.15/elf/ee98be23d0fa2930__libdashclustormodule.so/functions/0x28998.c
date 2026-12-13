// 功能：析构 DashClustorPlugin 对象。
// 名称：~DashClustorPlugin
// 地址：0x28998
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorPlugin::~DashClustorPlugin() */

DashClustorPlugin * __thiscall DashClustorPlugin::~DashClustorPlugin(DashClustorPlugin *this)

{
  ExternalRefCountData *pEVar1;

  *(undefined ***)this = &PTR_metaObject_00067d88;
  pEVar1 = *(ExternalRefCountData **)(this + 0x14);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  QSharedPointer<DashClustorModule>::deref(pEVar1);
  QSharedPointer<DashClustorModule>::deref(*(ExternalRefCountData **)(this + 0x14));
  if (*(int *)(this + 0xc) != 0) {
    FUN_0002821e();
  }
  *(undefined ***)this = &PTR_metaObject_00067c34;
  QObject::~QObject((QObject *)this);
  return this;
}
