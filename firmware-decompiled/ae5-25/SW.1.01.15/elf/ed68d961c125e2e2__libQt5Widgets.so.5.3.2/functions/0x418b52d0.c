// 功能：功能未能确认；可见对 QHashData::free_helper、StyleSelector 的调用。
// 名称：FUN_418b52d0
// 地址：0x418b52d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

StyleSelector * FUN_418b52d0(StyleSelector *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_FUN_418b52d0_1_41a279bc;
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x10) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x10));
  }
  QCss::StyleSelector::~StyleSelector(param_1);
  return param_1;
}
