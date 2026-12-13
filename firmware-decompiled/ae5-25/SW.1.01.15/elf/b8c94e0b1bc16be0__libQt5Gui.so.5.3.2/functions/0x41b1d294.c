// 功能：功能未能确认；可见对 insertionPointsForLine 的调用。
// 名称：endOfLine
// 地址：0x41b1d294
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::endOfLine(int) */

undefined4 QTextEngine::endOfLine(int param_1)

{
  int in_r1;
  undefined4 uVar1;
  undefined4 *local_14 [2];

  local_14[0] = &QArrayData::shared_null;
  insertionPointsForLine((QTextEngine *)param_1,in_r1,(QVector *)local_14);
  if ((int)local_14[0][1] < 1) {
    uVar1 = 0;
  }
  else {
    FUN_41b1e248((QVector *)local_14);
    uVar1 = *(undefined4 *)((int)local_14[0] + local_14[0][3] + local_14[0][1] * 4 + -4);
  }
  FUN_41b1da5a((QVector *)local_14);
  return uVar1;
}
