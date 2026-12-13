// 功能：构造 QWidgetItemV2 对象。
// 名称：QWidgetItemV2
// 地址：0x4187f6ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItemV2::QWidgetItemV2(QWidget*) */

QWidgetItemV2 * __thiscall QWidgetItemV2::QWidgetItemV2(QWidgetItemV2 *this,QWidget *param_1)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(this + 4) = 0;
  *(QWidget **)(this + 8) = param_1;
  *(undefined ***)this = &PTR__QWidgetItemV2_41a2861c;
  *(undefined4 *)(this + 0xc) = 0xffffff85;
  *(undefined4 *)(this + 0x10) = 0xffffff85;
  *(undefined4 *)(this + 0x14) = 0xffffff85;
  *(undefined4 *)(this + 0x18) = 0xffffff85;
  *(undefined4 *)(this + 0x1c) = 0xffffff85;
  *(undefined4 *)(this + 0x20) = 0xffffff85;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(iVar2 + 0x5c);
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  *(undefined4 *)(this + 0x38) = 0xffffffff;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  if (iVar1 == 0) {
    *(QWidgetItemV2 **)(iVar2 + 0x5c) = this;
  }
  return this;
}
