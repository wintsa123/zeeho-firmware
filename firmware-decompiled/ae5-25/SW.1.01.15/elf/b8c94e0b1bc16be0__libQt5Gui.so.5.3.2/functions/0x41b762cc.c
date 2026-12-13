// 功能：功能未能确认；可见对 QPageLayout 的调用。
// 名称：FUN_41b762cc
// 地址：0x41b762cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b762cc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41b762cc_1_41bf2724;
  QPageLayout::~QPageLayout((QPageLayout *)(param_1 + 1));
  return param_1;
}
