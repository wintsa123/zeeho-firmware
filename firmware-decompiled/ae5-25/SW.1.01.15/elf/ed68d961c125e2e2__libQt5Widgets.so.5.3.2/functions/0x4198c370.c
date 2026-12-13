// 功能：构造 QScrollerProperties 对象。
// 名称：QScrollerProperties
// 地址：0x4198c370
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollerProperties::QScrollerProperties(QScrollerProperties const&) */

QScrollerProperties * __thiscall
QScrollerProperties::QScrollerProperties(QScrollerProperties *this,QScrollerProperties *param_1)

{
  void *pvVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR__QScrollerProperties_41a2fb28;
  pvVar1 = operator_new(0x50);
  FUN_4198ca2c(pvVar1,uVar2);
  *(void **)(this + 4) = pvVar1;
  return this;
}
