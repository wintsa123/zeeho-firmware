// 功能：实现 resolveFontFamilyAlias：解析输入并执行相应处理流程；调用 QFontDatabase::resolveFontFamilyAlias，返回处理结果，反编译提示：通过 *piVar1 + 0x38 处的函数指针间接调用。
// 名称：resolveFontFamilyAlias
// 地址：0x41b14ba4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::resolveFontFamilyAlias(QString const&) */

QString * QFontDatabase::resolveFontFamilyAlias(QString *param_1)

{
  int *piVar1;

  piVar1 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
  (**(code **)(*piVar1 + 0x38))(param_1,piVar1);
  return param_1;
}
