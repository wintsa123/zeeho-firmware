// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41aefe48、QStaticTextItem::setFontEngine，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b4f3ec
// 地址：0x41b4f3ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4f3ec(QFontEngine *param_1,undefined4 *param_2)

{
  int iVar1;

  *(undefined4 *)param_1 = *param_2;
  *(undefined4 *)(param_1 + 4) = param_2[1];
  *(undefined4 *)(param_1 + 8) = param_2[2];
  *(undefined4 *)(param_1 + 0xc) = param_2[3];
  *(undefined4 *)(param_1 + 0x10) = param_2[4];
  QFont::operator=((QFont *)(param_1 + 0x14),(QFont *)(param_2 + 5));
  QColor::operator=((QColor *)(param_1 + 0x1c),(QColor *)(param_2 + 7));
  param_1[0x2c] = (QFontEngine)((byte)param_1[0x2c] & 0xfe | *(byte *)(param_2 + 0xb) & 1);
  param_1[0x2c] = (QFontEngine)((byte)param_1[0x2c] & 0xfd | *(byte *)(param_2 + 0xb) & 2);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  iVar1 = param_2[0xd];
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x34) = iVar1;
    FUN_41aefe48(iVar1 + 4);
  }
  QStaticTextItem::setFontEngine(param_1);
  return;
}
