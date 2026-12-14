// 功能：实现 textKeys：处理相关业务逻辑；调用 QImage::textKeys、FUN_41af56b4、FUN_41ada9fe、FUN_41ada9e8，根据条件分支处理，读写参数对象字段，返回处理结果。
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
