// 功能：QPlatformMenu：创建 MenuItem。
// 名称：createMenuItem
// 地址：0x41af05d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformMenu::createMenuItem() const */

void QPlatformMenu::createMenuItem(void)

{
                    /* WARNING: Could not recover jumptable at 0x41af05e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*QGuiApplicationPrivate::platform_theme + 8))();
  return;
}
