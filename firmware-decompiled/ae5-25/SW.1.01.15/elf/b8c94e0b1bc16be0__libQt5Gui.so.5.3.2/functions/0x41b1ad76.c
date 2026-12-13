// 功能：QTextEngine：清除 LineData。
// 名称：clearLineData
// 地址：0x41b1ad76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::clearLineData() */

void QTextEngine::clearLineData(void)

{
  undefined4 *in_r0;
  undefined4 local_10;
  undefined1 auStack_c [4];

  local_10 = *in_r0;
  *in_r0 = &QArrayData::shared_null;
  FUN_41b1e2dc(auStack_c);
  FUN_41b1da74(auStack_c);
  FUN_41b1da74(&local_10);
  return;
}
