// 功能：功能未能确认；可见将 0x80000000 写入 param_1 偏移 8 处的操作。
// 名称：windowProperty
// 地址：0x41adda84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformNativeInterface::windowProperty(QPlatformWindow*, QString const&, QVariant const&) const
    */

void QPlatformNativeInterface::windowProperty
               (QPlatformWindow *param_1,QString *param_2,QVariant *param_3)

{
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  return;
}
