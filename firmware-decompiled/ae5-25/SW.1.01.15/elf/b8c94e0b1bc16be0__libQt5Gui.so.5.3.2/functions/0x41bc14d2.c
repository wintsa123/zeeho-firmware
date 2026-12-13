// 功能：功能未能确认；可见对 QPlatformMessageDialogHelper::clicked 的调用。
// 名称：FUN_41bc14d2
// 地址：0x41bc14d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bc14d2(QPlatformMessageDialogHelper *param_1,int param_2,int param_3,undefined4 *param_4)

{
  if (param_2 == 0) {
    if (param_3 == 0) {
      QPlatformMessageDialogHelper::clicked
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      return;
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == QPlatformMessageDialogHelper::clicked)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
