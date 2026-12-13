// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：invokeAction
// 地址：0x41adabfa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformInputContext::invokeAction(QInputMethod::Action, int) */

void QPlatformInputContext::invokeAction(int *param_1,int param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x41adac00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x34))();
    return;
  }
  return;
}
