// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2c6dc、QTextFrame::parentFrame、FUN_41b35b1c、FUN_41b3c37a、VectorFloatToSignedFixed，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b3ba10
// 地址：0x41b3ba10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3ba10(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,iterator *param_5,
                 int *param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  QAbstractTextDocumentLayout *this;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int local_74;
  undefined4 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  QTextFormat aQStack_50 [8];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_2c [2];

  this = *(QAbstractTextDocumentLayout **)(param_1 + 4);
  iVar1 = FUN_41b2c6dc(param_5);
  if (iVar1 == 0) {
    bVar6 = false;
    if (*(QTextFrame **)param_5 != (QTextFrame *)0x0) {
      iVar1 = QTextFrame::parentFrame(*(QTextFrame **)param_5);
      bVar6 = iVar1 == 0;
    }
  }
  else {
    bVar6 = false;
  }
  iVar7 = *(int *)(param_1 + 0xa4);
  iVar1 = FUN_41b35b1c(iVar7);
  if ((bVar6 != false) && (iVar2 = FUN_41b3c37a(param_4 + 3), iVar2 != 0)) {
    local_48 = VectorFloatToSignedFixed((float)param_4[6] + (float)param_4[4],0x20,6);
    iVar1 = FUN_41b35b36(*(int *)(iVar7 + 0xc) + iVar7,iVar1,&local_48);
  }
  local_58 = 0;
  local_54 = 0;
  local_74 = 0;
  while (iVar7 = FUN_41b2c6dc(param_5), iVar7 == 0) {
    iVar7 = QTextFrame::iterator::currentFrame(param_5);
    if ((bVar6 != false) && (*(int *)(*(int *)(param_1 + 0xa4) + 4) != 0)) {
      if (iVar7 == 0) {
        QTextFrame::iterator::currentBlock();
        iVar2 = QTextBlock::position((QTextBlock *)&local_48);
      }
      else {
        iVar2 = QTextFrame::firstPosition();
      }
      iVar5 = FUN_41b35b1c(*(undefined4 *)(param_1 + 0xa4));
      if ((*(int *)(iVar5 + -0x10) <= iVar2) ||
         (((iVar1 != iVar5 && (iVar5 = FUN_41b3c37a(param_4 + 3), iVar5 != 0)) &&
          (*(int *)(iVar1 + 8) <= iVar2)))) break;
    }
    if (iVar7 == 0) {
      FUN_41b3c872((QTextBlock *)&local_48,param_4);
      QTextFrame::iterator::currentBlock();
      iVar2 = FUN_41b35bb4(aQStack_50,local_74);
      if (iVar2 != 0) {
        local_5c = local_2c[0];
        local_2c[0] = &QArrayData::shared_null;
        FUN_41b3c7ea(aQStack_50,local_2c);
        FUN_41b3c626(aQStack_50);
        FUN_41b3c626(&local_5c);
      }
      QTextFrame::iterator::currentBlock();
      FUN_41b37528(param_1,param_2,param_3,(QTextBlock *)&local_48,aQStack_50,bVar6);
      FUN_41b3c63c((QTextBlock *)&local_48);
    }
    else {
      FUN_41b3b34c(param_1,param_2,param_3,param_4,iVar7);
    }
    QTextBlock::blockFormat();
    iVar5 = FUN_41b36742((QTextBlock *)&local_58,(QTextBlock *)&local_48,param_5);
    iVar2 = 0;
    if (iVar5 != 0) {
      iVar2 = QTextBlock::contains((QTextBlock *)&local_58,*param_4);
    }
    QTextFormat::~QTextFormat((QTextFormat *)&local_48);
    if (iVar2 != 0) {
      *param_7 = local_58;
      param_7[1] = local_54;
    }
    QTextFrame::iterator::currentBlock();
    local_58 = local_48;
    local_54 = local_44;
    QTextFrame::iterator::operator++(param_5);
    local_74 = iVar7;
  }
  iVar1 = 0;
  while( true ) {
    if (*(int *)(*param_6 + 0xc) - *(int *)(*param_6 + 8) <= iVar1) break;
    puVar3 = (undefined4 *)FUN_41b3c5be(param_6,iVar1);
    uVar8 = *puVar3;
    iVar7 = FUN_41b3597e(uVar8);
    if (iVar7 != 0) {
      FUN_41b2c6bc((QTextFormat *)&local_48,uVar8);
      iVar7 = FUN_41b3c3d4((QTextFormat *)&local_48);
      QTextFormat::~QTextFormat((QTextFormat *)&local_48);
      if (iVar7 != 0) {
        iVar7 = QTextFrame::firstPosition();
        QAbstractTextDocumentLayout::format((int)aQStack_50);
        iVar2 = QTextFormat::intProperty(aQStack_50,0x2f00);
        piVar4 = (int *)QAbstractTextDocumentLayout::handlerForObject(this,iVar2);
        if (piVar4 != (int *)0x0) {
          FUN_41b36910(param_1,uVar8);
          local_48 = extraout_s0;
          local_44 = extraout_s1;
          local_40 = extraout_s2;
          local_3c = extraout_s3;
          (**(code **)(*piVar4 + 0xc))
                    (piVar4,param_3,(QTextFormat *)&local_48,*(undefined4 *)(param_1 + 0x48),
                     iVar7 + -1,aQStack_50);
        }
        QTextFormat::~QTextFormat(aQStack_50);
      }
    }
    iVar1 = iVar1 + 1;
  }
  return;
}
