// 功能：功能未能确认；函数体调用了 FUN_41ae6cea。
// 名称：hotSpot
// 地址：0x41ae6d98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::hotSpot() const */

void QCursor::hotSpot(void)

{
  short sVar1;
  int *in_r0;
  int *in_r1;

  if (DAT_41bfa920 == '\0') {
    FUN_41ae6cea();
  }
  sVar1 = *(short *)(*in_r1 + 0x2a);
  *in_r0 = (int)*(short *)(*in_r1 + 0x28);
  in_r0[1] = (int)sVar1;
  return;
}
