// 功能：通过过程链接表转发对 QInputMethod::hide 的调用。
// 名称：hide
// 地址：0x4185f22c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QInputMethod::hide(void)

{
  hide();
  return;
}
