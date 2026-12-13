// 功能：析构 QScrollerProperties 对象。
// 名称：~QScrollerProperties
// 地址：0x4198c244
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollerProperties::~QScrollerProperties() */

QScrollerProperties * __thiscall
QScrollerProperties::~QScrollerProperties(QScrollerProperties *this)

{
  void *pvVar1;

  pvVar1 = *(void **)(this + 4);
  *(undefined ***)this = &PTR__QScrollerProperties_41a2fb28;
  if (pvVar1 != (void *)0x0) {
    QEasingCurve::~QEasingCurve((QEasingCurve *)((int)pvVar1 + 0x10));
    operator_delete(pvVar1);
  }
  return this;
}
