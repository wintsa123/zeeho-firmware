// 功能：功能未能确认；函数体调用了 FUN_41af56b4、FUN_41ada9fe。
// 名称：textKeys
// 地址：0x41af20d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::textKeys() const */

void QImage::textKeys(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined1 auStack_14 [8];

  if (*(int *)(in_r1 + 0xc) == 0) {
    *in_r0 = &QListData::shared_null;
  }
  else {
    FUN_41af56b4(auStack_14,*(int *)(in_r1 + 0xc) + 0x4c);
    FUN_41ada9fe();
    FUN_41ada9e8(auStack_14);
  }
  return;
}
