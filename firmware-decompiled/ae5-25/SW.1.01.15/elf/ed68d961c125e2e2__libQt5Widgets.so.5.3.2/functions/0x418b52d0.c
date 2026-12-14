// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0b6、QHashData::free_helper、QCss::StyleSelector::~StyleSelector，操作全局量 PTR_FUN_418b52d0_1_41a279bc，根据条件分支处理，读写参数对象字段。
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
