// 功能：功能未能确认；可见调用方 QAccessible::cleanup。
// 名称：FUN_41ad5414
// 地址：0x41ad5414
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ad5414(void)

{
  if (QGuiApplicationPrivate::platform_integration == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41ad5424. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x34))();
  return;
}
