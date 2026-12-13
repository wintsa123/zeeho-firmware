// 功能：构造 QFutureInterfaceBase 对象。
// 名称：QFutureInterfaceBase
// 地址：0x414ddf5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::QFutureInterfaceBase(QFutureInterfaceBase::State) */

QFutureInterfaceBase * __thiscall
QFutureInterfaceBase::QFutureInterfaceBase(QFutureInterfaceBase *this,undefined4 param_2)

{
  void *pvVar1;

  *(undefined ***)this = &PTR__QFutureInterfaceBase_41786a74;
  pvVar1 = operator_new(0x70);
  FUN_414ddeae(pvVar1,param_2);
  *(void **)(this + 4) = pvVar1;
  return this;
}
