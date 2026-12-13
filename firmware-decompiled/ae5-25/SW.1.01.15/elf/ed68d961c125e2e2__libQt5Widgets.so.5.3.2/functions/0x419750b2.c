// 功能：功能未能确认。
// 名称：screenPos
// 地址：0x419750b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneHelpEvent::screenPos() const */

void QGraphicsSceneHelpEvent::screenPos(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(in_r1 + 0xc) + 0x18);
  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 0xc) + 0x14);
  in_r0[1] = uVar1;
  return;
}
