// 功能：实现 cursorRect：处理相关业务逻辑；调用 QPlainTextEdit::cursorRect、QWidgetTextControl::textCursor、FUN_419176f0、QTextCursor::~QTextCursor、FUN_418910dc，返回处理结果。
// 名称：cursorRect
// 地址：0x41914e6a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::cursorRect() const */

void QPlainTextEdit::cursorRect(void)

{
  int *in_r0;
  int iVar1;
  int in_r1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_s0;
  float fVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar2 = *(int *)(in_r1 + 4);
  uVar3 = *(undefined4 *)(iVar2 + 0x18c);
  QWidgetTextControl::textCursor();
  FUN_419176f0(uVar3,(QTextCursor *)&local_38);
  local_28 = extraout_s0;
  local_24 = extraout_s1;
  local_20 = extraout_s2;
  local_1c = extraout_s3;
  QTextCursor::~QTextCursor((QTextCursor *)&local_38);
  local_38 = local_28;
  uStack_34 = local_24;
  uStack_30 = local_20;
  uStack_2c = local_1c;
  FUN_418910dc();
  iVar1 = FUN_4191774c(iVar2);
  fVar4 = (float)FUN_41914b38(iVar2);
  *in_r0 = *in_r0 - iVar1;
  in_r0[2] = in_r0[2] - iVar1;
  in_r0[1] = in_r0[1] - (int)fVar4;
  in_r0[3] = in_r0[3] - (int)fVar4;
  return;
}
