// 功能：功能未能确认；可见对 changeHandlebar 的调用。
// 名称：setting_item2
// 地址：0x10f224
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::setting_item2(_tStrInfo_SetIt2) */

void FnClickDialog::setting_item2(FnClickDialog *param_1)

{
  if ((param_1[0x94] == (FnClickDialog)0x0) || (*(int *)(param_1 + 0x90) != 2)) {
    return;
  }
  changeHandlebar(param_1);
  return;
}
