// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::document、QTextDocument::findBlockByNumber、QTextBlock::firstLineNumber、QAbstractSlider::maximum、QTextDocument::findBlockByLineNumber，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41914ff8
// 地址：0x41914ff8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41914ff8(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QWidget *this;
  QRect *pQVar4;
  uint in_fpscr;
  float fVar5;
  undefined4 extraout_s0;
  float fVar6;
  float extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  int local_38;
  int local_34;

  pQVar4 = *(QRect **)(param_1 + 4);
  param_2 = param_2 & ~((int)param_2 >> 0x1f);
  param_3 = param_3 & ~((int)param_3 >> 0x1f);
  QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x18c));
  QTextDocument::findBlockByNumber((int)&local_48);
  iVar1 = QTextBlock::firstLineNumber();
  iVar2 = QAbstractSlider::maximum(*(QAbstractSlider **)(param_1 + 0x134));
  if (iVar2 < (int)(iVar1 + param_3)) {
    QTextDocument::findBlockByLineNumber((int)&local_40);
    local_48 = local_40;
    local_44 = local_3c;
    param_2 = QTextBlock::blockNumber();
    iVar1 = QTextBlock::firstLineNumber();
    param_3 = iVar2 - iVar1;
  }
  FUN_418c3812(&local_40,*(undefined4 *)(param_1 + 0x134),iVar2);
  QAbstractSlider::setValue(*(int *)(param_1 + 0x134));
  FUN_418c382c(&local_40);
  if (((param_4 != 0) || (param_2 != *(uint *)(*(int *)(param_1 + 0x18c) + 0xc))) ||
     (param_3 != *(uint *)(param_1 + 0x1ac))) {
    iVar1 = FUN_418739be(*(undefined4 *)(param_1 + 0x150),10);
    if ((iVar1 == 0) && (iVar1 = FUN_418739be(*(undefined4 *)(param_1 + 0x150),0xf), iVar1 != 0)) {
      QTextDocument::findBlockByNumber((int)&local_40);
      iVar1 = QTextBlock::isValid();
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        fVar5 = (float)FUN_41914b38(param_1);
        QPlainTextEdit::blockBoundingGeometry((QTextBlock *)pQVar4);
        local_40 = extraout_s0;
        local_3c = extraout_s1;
        local_38 = extraout_s2;
        local_34 = extraout_s3;
        fVar6 = (float)FUN_41914ab0(param_1,param_2,param_3);
        fVar6 = (fVar5 - extraout_s1) - fVar6;
        iVar1 = (int)fVar6;
        fVar5 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
        *(float *)(param_1 + 0x1b0) = fVar6 - fVar5;
      }
      uVar3 = *(undefined4 *)(param_1 + 0x134);
      *(uint *)(*(int *)(param_1 + 0x18c) + 0xc) = param_2;
      *(uint *)(param_1 + 0x1ac) = param_3;
      FUN_418c3812(&local_40,uVar3);
      iVar2 = *(int *)(param_1 + 0x134);
      QTextBlock::firstLineNumber();
      QAbstractSlider::setValue(iVar2);
      FUN_418c382c(&local_40);
      if (iVar1 == 0 && param_4 == 0) {
        QWidget::update(*(QWidget **)(param_1 + 0x150));
        *(undefined4 *)(param_1 + 0x1b0) = 0;
      }
      else {
        this = *(QWidget **)(param_1 + 0x150);
        iVar2 = QWidget::layoutDirection();
        if (iVar2 == 1) {
          param_4 = -param_4;
        }
        QWidget::scroll(this,param_4,iVar1);
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
      local_38 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
      local_34 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
      local_40 = 0;
      local_3c = 0.0;
      QPlainTextEdit::updateRequest(pQVar4,(int)&local_40);
    }
    else {
      *(uint *)(*(int *)(param_1 + 0x18c) + 0xc) = param_2;
      *(uint *)(param_1 + 0x1ac) = param_3;
      *(undefined4 *)(param_1 + 0x1b0) = 0;
    }
  }
  return;
}
