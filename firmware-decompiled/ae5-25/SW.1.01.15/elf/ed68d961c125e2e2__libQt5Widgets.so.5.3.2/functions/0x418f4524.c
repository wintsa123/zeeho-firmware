// 功能：功能未能确认；可见对 QWidget::style 的调用。
// 名称：opaqueResize
// 地址：0x418f4524
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::opaqueResize() const */

bool QSplitter::opaqueResize(void)

{
  QWidget *in_r0;
  uint uVar1;
  int *piVar2;

  if (*(char *)(*(int *)(in_r0 + 4) + 0x13d) == '\0') {
    piVar2 = (int *)QWidget::style(in_r0);
    uVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,0x66,0);
  }
  else {
    uVar1 = *(byte *)(*(int *)(in_r0 + 4) + 0x134) & 1;
  }
  return uVar1 != 0;
}
