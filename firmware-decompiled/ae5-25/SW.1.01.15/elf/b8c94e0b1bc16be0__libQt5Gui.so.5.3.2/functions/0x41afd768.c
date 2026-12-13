// 功能：QPlatformPixmap：创建 CompatiblePlatformPixmap。
// 名称：createCompatiblePlatformPixmap
// 地址：0x41afd768
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformPixmap::createCompatiblePlatformPixmap() const */

void __thiscall QPlatformPixmap::createCompatiblePlatformPixmap(QPlatformPixmap *this)

{
                    /* WARNING: Could not recover jumptable at 0x41afd77a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*QGuiApplicationPrivate::platform_integration + 0xc))
            (QGuiApplicationPrivate::platform_integration,*(undefined4 *)(this + 0x1c));
  return;
}
