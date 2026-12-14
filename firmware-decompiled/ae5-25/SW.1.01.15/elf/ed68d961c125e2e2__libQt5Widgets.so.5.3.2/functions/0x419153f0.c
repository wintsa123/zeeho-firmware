// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextBlock::blockNumber、QWidgetTextControl::document、QTextDocument::findBlockByNumber、QTextBlock::isValid、QTextDocument::documentLayout，操作全局量 LAB_419155b6、LAB_419155ba，根据条件分支处理，包含循环遍历。
// 名称：FUN_419153f0
// 地址：0x419153f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_419153f0(QWidgetTextControl *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_70;
  undefined4 local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;

  iVar5 = *(int *)(param_1 + 0xc);
  fVar9 = 0.0;
  iVar2 = QTextBlock::blockNumber();
  QWidgetTextControl::document(param_1);
  QTextDocument::findBlockByNumber((int)&local_70);
  iVar3 = QTextBlock::isValid();
  if (iVar3 != 0) {
    QWidgetTextControl::document(param_1);
    QTextDocument::documentLayout();
    piVar4 = (int *)FUN_41917778();
    iVar3 = QTextBlock::isValid();
    if (iVar3 != 0) {
      (**(code **)(*piVar4 + 0x44))(piVar4,&local_70);
      local_68 = extraout_s0;
      local_64 = extraout_s1;
      local_60 = extraout_s2;
      local_5c = extraout_s3;
      while (fVar8 = local_5c, fVar6 = local_68, iVar5 < iVar2) {
        fVar10 = (float)VectorSignedToFloat((int)extraout_s3,(byte)(in_fpscr >> 0x16) & 3);
        iVar3 = QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(param_1 + 8));
        fVar7 = (float)VectorSignedToFloat(((*(int *)(*(int *)(iVar3 + 0x14) + 0x1c) -
                                            *(int *)(*(int *)(iVar3 + 0x14) + 0x14)) + 1) * 2,
                                           (byte)(in_fpscr >> 0x16) & 3);
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 - fVar10 == fVar7) << 0x1e;
        in_fpscr = uVar1 | (uint)(fVar7 <= fVar9 - fVar10) << 0x1d;
        if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) break;
        QTextBlock::next();
        fVar9 = fVar9 + fVar8;
        local_70 = local_58;
        local_6c = local_54;
        iVar3 = QTextBlock::isVisible();
        if (iVar3 == 0) {
          QTextBlock::firstLineNumber();
          QTextDocument::findBlockByLineNumber((int)&local_58);
          local_70 = local_58;
          local_6c = local_54;
          iVar5 = QTextBlock::blockNumber();
        }
        else {
          iVar5 = iVar5 + 1;
        }
        (**(code **)(*piVar4 + 0x44))(piVar4,&local_70);
        local_68 = extraout_s0_00;
        local_64 = extraout_s1_00;
        local_60 = extraout_s2_00;
        local_5c = extraout_s3_00;
      }
      do {
        if (iVar5 <= iVar2) {
LAB_419155b6:
          if (iVar5 != iVar2) {
LAB_419155ba:
            fVar6 = (float)(**(code **)(*piVar4 + 0x44))(piVar4,param_2);
          }
          return fVar6 + 0.0;
        }
        fVar7 = (float)VectorSignedToFloat((int)extraout_s3,(byte)(in_fpscr >> 0x16) & 3);
        iVar3 = QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(param_1 + 8));
        fVar8 = (float)VectorSignedToFloat(~(*(int *)(*(int *)(iVar3 + 0x14) + 0x1c) -
                                            *(int *)(*(int *)(iVar3 + 0x14) + 0x14)),
                                           (byte)(in_fpscr >> 0x16) & 3);
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar7 + fVar9 < fVar8) << 0x1f;
        in_fpscr = uVar1 | (uint)(NAN(fVar7 + fVar9) || NAN(fVar8)) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_419155ba;
        do {
          QTextBlock::previous();
          iVar5 = iVar5 + -1;
          local_70 = local_58;
          local_6c = local_54;
          iVar3 = QTextBlock::isVisible();
        } while (iVar3 == 0);
        iVar3 = QTextBlock::isValid();
        if (iVar3 == 0) goto LAB_419155b6;
        (**(code **)(*piVar4 + 0x44))(piVar4,&local_70);
        fVar9 = fVar9 - extraout_s3_01;
        fVar6 = extraout_s0_01;
        local_68 = extraout_s0_01;
        local_64 = extraout_s1_01;
        local_60 = extraout_s2_01;
        local_5c = extraout_s3_01;
      } while( true );
    }
  }
  return 0.0;
}
