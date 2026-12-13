// 功能：功能未能确认；函数体调用了 FUN_41b3f9e2。
// 名称：block
// 地址：0x41b3d81c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::block() const */

void QTextCursor::block(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if ((*in_r1 == 0) || (*(int *)(*in_r1 + 4) == 0)) {
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  else {
    FUN_41b3f9e2();
  }
  return;
}
