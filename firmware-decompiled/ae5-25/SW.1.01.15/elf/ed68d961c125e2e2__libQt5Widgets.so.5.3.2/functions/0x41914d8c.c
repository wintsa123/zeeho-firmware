// 功能：实现 cursorForPosition：处理相关业务逻辑；调用 QPlainTextEdit::cursorForPosition、FUN_4191774c、VectorSignedToFloat、FUN_41914b38、QWidgetTextControl::cursorForPosition，返回处理结果。
// 名称：cursorForPosition
// 地址：0x41914d8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::cursorForPosition(QPoint const&) const */

QPoint * QPlainTextEdit::cursorForPosition(QPoint *param_1)

{
  int iVar1;
  int in_r1;
  int *in_r2;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;

  uVar3 = *(undefined4 *)(in_r1 + 4);
  iVar2 = *in_r2;
  iVar1 = FUN_4191774c(uVar3);
  fVar5 = (float)VectorSignedToFloat(in_r2[1],(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)FUN_41914b38(uVar3);
  VectorSignedToFloat(iVar2 + iVar1,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat((int)(fVar5 + fVar4),(byte)(in_fpscr >> 0x16) & 3);
  QWidgetTextControl::cursorForPosition((QPointF *)param_1);
  return param_1;
}
