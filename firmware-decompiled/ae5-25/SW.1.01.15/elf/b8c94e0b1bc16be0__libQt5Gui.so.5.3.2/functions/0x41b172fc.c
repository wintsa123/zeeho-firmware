// 功能：功能未能确认；可见对 QString::reallocData 的调用。
// 名称：FUN_41b172fc
// 地址：0x41b172fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b172fc(undefined4 *param_1)

{
  uint *puVar1;

  puVar1 = (uint *)*param_1;
  if ((*puVar1 < 2) && (puVar1[3] == 0x10)) {
    return;
  }
  QString::reallocData((uint)param_1,(bool)((char)puVar1[1] + '\x01'));
  return;
}
