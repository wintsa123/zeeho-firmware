// 功能：实现 geometry：处理相关业务逻辑；调用 QPlatformWindow::geometry，返回处理结果。
// 名称：geometry
// 地址：0x41adcad8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::geometry() const */

void QPlatformWindow::geometry(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  puVar3 = *(undefined4 **)(in_r1 + 8);
  uVar1 = puVar3[1];
  uVar2 = puVar3[2];
  uVar4 = puVar3[3];
  *in_r0 = *puVar3;
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar4;
  return;
}
