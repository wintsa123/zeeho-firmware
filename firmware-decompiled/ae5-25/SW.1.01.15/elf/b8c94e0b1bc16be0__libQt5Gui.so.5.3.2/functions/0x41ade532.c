// 功能：功能未能确认。
// 名称：version
// 地址：0x41ade532
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::version() const */

void QSurfaceFormat::version(void)

{
  undefined4 *in_r0;
  int *in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*in_r1 + 0x34);
  *in_r0 = *(undefined4 *)(*in_r1 + 0x30);
  in_r0[1] = uVar1;
  return;
}
