// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QCss::StyleSelector::~StyleSelector，操作全局量 PTR_FUN_41b341d8_1_41bf2110，返回处理结果。
// 名称：FUN_41b341d8
// 地址：0x41b341d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

StyleSelector * FUN_41b341d8(StyleSelector *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41b341d8_1_41bf2110;
  QCss::StyleSelector::~StyleSelector(param_1);
  return param_1;
}
