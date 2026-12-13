// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：fontDatabase
// 地址：0x41adad2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformIntegration::fontDatabase() const */

undefined4 * QPlatformIntegration::fontDatabase(void)

{
  if (DAT_41bfa7a4 == (undefined4 *)0x0) {
    DAT_41bfa7a4 = operator_new(4);
    *DAT_41bfa7a4 = &PTR__QPlatformFontDatabase_41bf25b8;
  }
  return DAT_41bfa7a4;
}
