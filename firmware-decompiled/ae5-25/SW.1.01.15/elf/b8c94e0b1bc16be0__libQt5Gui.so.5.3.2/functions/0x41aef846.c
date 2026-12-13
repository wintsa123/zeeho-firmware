// 功能：功能未能确认；可见调用方 QPlatformColorDialogHelper::setOptions。
// 名称：FUN_41aef846
// 地址：0x41aef846
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aef846(void *param_1)

{
  int iVar1;

  iVar1 = FUN_41ad7834((int)param_1 + 4);
  if (iVar1 == 0) {
    (**(code **)((int)param_1 + 8))(param_1);
  }
  iVar1 = FUN_41ad7834(param_1);
  if (iVar1 == 0) {
    operator_delete(param_1);
    return;
  }
  return;
}
