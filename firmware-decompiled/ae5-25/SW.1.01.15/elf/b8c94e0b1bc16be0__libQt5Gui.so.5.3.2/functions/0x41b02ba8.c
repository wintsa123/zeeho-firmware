// 功能：QIconLoader：设置 ThemeSearchPath。
// 名称：setThemeSearchPath
// 地址：0x41b02ba8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconLoader::setThemeSearchPath(QStringList const&) */

void QIconLoader::setThemeSearchPath(QStringList *param_1)

{
  undefined4 local_14 [2];

  FUN_41adba9e(param_1 + 0x18);
  local_14[0] = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 **)(param_1 + 0x1c) = &QHashData::shared_null;
  FUN_41b03d48(local_14);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}
