// 功能：功能未能确认；检查条件 param_3 < 5。
// 名称：labelText
// 地址：0x41aef4a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::labelText(QFileDialogOptions::DialogLabel) const */

undefined4 * QFileDialogOptions::labelText(undefined4 *param_1,int *param_2,uint param_3)

{
  if (param_3 < 5) {
    *param_1 = *(undefined4 *)(*param_2 + (param_3 + 6) * 4);
    FUN_41ad6a76();
  }
  else {
    *param_1 = &QArrayData::shared_null;
  }
  return param_1;
}
