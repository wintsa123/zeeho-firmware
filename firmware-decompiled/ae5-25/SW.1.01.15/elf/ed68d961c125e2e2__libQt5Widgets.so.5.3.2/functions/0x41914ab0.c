// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::document、QTextDocument::documentMargin、QTextDocument::findBlockByNumber、QTextDocument::documentLayout、FUN_41917778，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41914ab0
// 地址：0x41914ab0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41914ab0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float extraout_s1;
  float extraout_s3;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [40];

  QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x18c));
  if (param_3 == 0) {
    fVar3 = 0.0;
    if (param_2 == 0) {
      fVar3 = (float)QTextDocument::documentMargin();
      fVar3 = 0.0 - fVar3;
    }
  }
  else {
    QTextDocument::findBlockByNumber((int)auStack_48);
    QTextDocument::documentLayout();
    piVar1 = (int *)FUN_41917778();
    (**(code **)(*piVar1 + 0x44))(piVar1,auStack_48);
    iVar2 = QTextBlock::layout();
    if ((iVar2 == 0) || (iVar2 = QTextLayout::lineCount(), iVar2 < param_3)) {
      fVar3 = 0.0;
    }
    else {
      QTextLayout::lineAt((int)auStack_40);
      QTextLine::naturalTextRect();
      fVar3 = extraout_s3 + extraout_s1;
    }
  }
  return fVar3;
}
