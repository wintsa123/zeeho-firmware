// 功能：QTextDocument：追加 UndoItem。
// 名称：appendUndoItem
// 地址：0x41b28160
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::appendUndoItem(QAbstractUndoItem*) */

void QTextDocument::appendUndoItem(QAbstractUndoItem *param_1)

{
  uint uVar1;
  int *in_r1;
  uint local_20 [4];

  uVar1 = *(uint *)(param_1 + 4);
  if (*(char *)(uVar1 + 0x50) == '\0') {
    if (in_r1 != (int *)0x0) {
      local_20[0] = uVar1;
      (**(code **)(*in_r1 + 4))();
    }
  }
  else {
    local_20[0] = (uint)(*(int *)(uVar1 + 100) != 0) << 0x10 | 0x1000100 | uVar1 & 0xfc0000;
    local_20[3] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    FUN_41b2e05c(uVar1,local_20);
  }
  return;
}
