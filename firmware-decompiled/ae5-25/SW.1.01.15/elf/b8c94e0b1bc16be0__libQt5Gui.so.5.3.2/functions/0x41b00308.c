// 功能：QIcon：设置 ThemeSearchPaths。
// 名称：setThemeSearchPaths
// 地址：0x41b00308
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::setThemeSearchPaths(QStringList const&) */

void QIcon::setThemeSearchPaths(QStringList *param_1)

{
  int iVar1;
  QStringList *apQStack_14 [3];

  iVar1 = QIconLoader::instance();
  apQStack_14[0] = param_1;
  FUN_41adba9e(iVar1 + 0x18);
  apQStack_14[0] = *(QStringList **)(iVar1 + 0x1c);
  *(undefined4 **)(iVar1 + 0x1c) = &QHashData::shared_null;
  FUN_41b03d48(apQStack_14);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  return;
}
