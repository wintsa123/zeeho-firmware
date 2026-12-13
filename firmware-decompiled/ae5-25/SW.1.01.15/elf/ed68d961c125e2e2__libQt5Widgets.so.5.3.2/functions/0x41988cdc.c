// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：cleanup
// 地址：0x41988cdc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColormap::cleanup() */

void QColormap::cleanup(void)

{
  if (DAT_41a3a720 != (void *)0x0) {
    operator_delete(DAT_41a3a720);
  }
  DAT_41a3a720 = (void *)0x0;
  return;
}
