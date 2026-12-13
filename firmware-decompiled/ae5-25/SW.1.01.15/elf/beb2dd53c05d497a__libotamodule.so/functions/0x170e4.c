// 功能：构造 OTAModule 对象。
// 名称：OTAModule
// 地址：0x170e4
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::OTAModule() */

OTAModule * __thiscall OTAModule::OTAModule(OTAModule *this)

{
  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_0002fea0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x24] = (OTAModule)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  this[0x3c] = (OTAModule)0x0;
  return this;
}
