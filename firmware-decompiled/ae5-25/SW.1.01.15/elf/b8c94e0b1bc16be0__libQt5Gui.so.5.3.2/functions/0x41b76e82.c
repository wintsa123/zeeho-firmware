// 功能：构造 QPageLayout 对象。
// 名称：QPageLayout
// 地址：0x41b76e82
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::QPageLayout(QPageSize const&, QPageLayout::Orientation, QMarginsF const&,
   QPageLayout::Unit, QMarginsF const&) */

QPageLayout * __thiscall
QPageLayout::QPageLayout
          (QPageLayout *this,undefined4 param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  void *pvVar1;

  pvVar1 = operator_new(0x4c);
  FUN_41b7697c(pvVar1,param_1,param_3,param_4,param_5,param_6);
  *(void **)this = pvVar1;
  FUN_41ade9bc(pvVar1);
  return this;
}
