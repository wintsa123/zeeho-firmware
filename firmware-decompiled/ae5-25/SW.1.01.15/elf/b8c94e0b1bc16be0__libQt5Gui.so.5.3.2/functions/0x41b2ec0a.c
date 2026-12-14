// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2ff10、QTextFormat::QTextFormat、QTextFormat::clearProperty、QTextFormatCollection::indexForFormat、QTextFormat::~QTextFormat，操作全局量 LAB_41b2ed08、LAB_41b2ecbe，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b2ec0a
// 地址：0x41b2ec0a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2ec0a(int param_1,int param_2,int param_3,QTextFormat *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_6c;
  int local_64;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  undefined4 uStack_38;
  int local_34;
  int local_30;
  undefined4 uStack_2c;

  FUN_41b2ff10();
  local_64 = param_3;
  if (param_5 == 2) {
    QTextFormat::QTextFormat((QTextFormat *)&local_40,param_4);
    QTextFormat::clearProperty((int)&local_40);
    local_6c = QTextFormatCollection::indexForFormat((QTextFormat *)(param_1 + 0x7c));
    QTextFormat::~QTextFormat((QTextFormat *)&local_40);
    if (param_2 != -1) goto LAB_41b2ed08;
    QTextFormatCollection::format((int)&local_40);
    iVar1 = QTextFormat::objectIndex((QTextFormat *)&local_40);
    QTextFormat::~QTextFormat((QTextFormat *)&local_40);
    if (iVar1 == -1) goto LAB_41b2ecbe;
    QTextFormat::QTextFormat((QTextFormat *)&local_48,param_4);
    QTextFormatCollection::format((int)&local_40);
    QTextFormat::objectIndex((QTextFormat *)&local_40);
    QTextFormat::setObjectIndex((int)&local_48);
    QTextFormat::~QTextFormat((QTextFormat *)&local_40);
    uVar2 = QTextFormatCollection::indexForFormat((QTextFormat *)(param_1 + 0x7c));
    *(undefined4 *)(param_1 + 0xa0) = uVar2;
    QTextFormat::~QTextFormat((QTextFormat *)&local_48);
  }
  else {
    if (param_5 == 1) {
      local_6c = QTextFormatCollection::indexForFormat((QTextFormat *)(param_1 + 0x7c));
      if (param_2 != -1) goto LAB_41b2ed08;
    }
    else {
      if (param_2 != -1) {
        local_6c = 0xffffffff;
        goto LAB_41b2ed08;
      }
      local_6c = 0xffffffff;
      if (param_5 == 0) {
        QTextFormatCollection::format((int)&local_40);
        QTextFormat::merge((QTextFormat *)&local_40,param_4);
        uVar2 = QTextFormatCollection::indexForFormat((QTextFormat *)(param_1 + 0x7c));
        *(undefined4 *)(param_1 + 0xa0) = uVar2;
        QTextFormat::~QTextFormat((QTextFormat *)&local_40);
        goto LAB_41b2ed00;
      }
    }
LAB_41b2ecbe:
    *(undefined4 *)(param_1 + 0xa0) = local_6c;
  }
LAB_41b2ed00:
  param_2 = 0;
  local_64 = param_3 + -1;
LAB_41b2ed08:
  iVar8 = param_1 + 0x98;
  iVar7 = param_2 + local_64;
  FUN_41b2ddf4(param_1,param_2);
  FUN_41b2ddf4(param_1,iVar7);
  iVar1 = param_2;
  do {
    if (iVar7 <= iVar1) {
      iVar1 = FUN_41b1da8e(iVar8,param_2 + -1,0);
      if (iVar1 != 0) {
        FUN_41b2de6a(param_1,iVar1);
      }
      iVar1 = FUN_41b1da8e(iVar8,iVar7,0);
      if (iVar1 != 0) {
        FUN_41b2de6a(param_1,iVar1);
      }
      local_4c = FUN_41b2742e(param_1 + 0x9c,param_2,0);
      local_50 = param_1;
      local_44 = FUN_41b2742e(param_1 + 0x9c,iVar7,0);
      local_48 = param_1;
      iVar1 = QTextBlock::isValid((QTextBlock *)&local_48);
      if (iVar1 != 0) {
        QTextBlock::next();
        local_48 = local_40;
        local_44 = iStack_3c;
      }
      while ((iVar1 = QTextBlock::isValid((QTextBlock *)&local_50), iVar1 != 0 &&
             ((local_50 != local_48 || (local_4c != local_44))))) {
        FUN_41b2d66a(local_4c * 0x3c + *(int *)(local_50 + 0x9c));
        QTextBlock::next();
        local_50 = local_40;
        local_4c = iStack_3c;
      }
      FUN_41b2d870(param_1,param_2,local_64);
      FUN_41b2eba8();
      return;
    }
    iVar3 = FUN_41b1da8e(iVar8,iVar1,0);
    iVar6 = *(int *)(param_1 + 0x98) + iVar3 * 0x20;
    iVar3 = FUN_41b274d2(iVar8,iVar3,0);
    iVar3 = *(int *)(iVar6 + 0x14) - (iVar1 - iVar3);
    if (iVar7 - iVar1 <= iVar3) {
      iVar3 = iVar7 - iVar1;
    }
    iVar5 = *(int *)(iVar6 + 0x1c);
    if (param_5 == 0) {
      QTextFormatCollection::format((int)&local_40);
      QTextFormat::merge((QTextFormat *)&local_40,param_4);
      uVar2 = QTextFormatCollection::indexForFormat((QTextFormat *)(param_1 + 0x7c));
      *(undefined4 *)(iVar6 + 0x1c) = uVar2;
      QTextFormat::~QTextFormat((QTextFormat *)&local_40);
    }
    else {
      if (param_5 == 2) {
        QTextFormatCollection::format((int)&local_40);
        iVar4 = QTextFormat::objectIndex((QTextFormat *)&local_40);
        QTextFormat::~QTextFormat((QTextFormat *)&local_40);
        if (iVar4 != -1) {
          QTextFormat::QTextFormat((QTextFormat *)&local_48,param_4);
          QTextFormatCollection::format((int)&local_40);
          QTextFormat::objectIndex((QTextFormat *)&local_40);
          QTextFormat::setObjectIndex((int)&local_48);
          QTextFormat::~QTextFormat((QTextFormat *)&local_40);
          uVar2 = QTextFormatCollection::indexForFormat((QTextFormat *)(param_1 + 0x7c));
          *(undefined4 *)(iVar6 + 0x1c) = uVar2;
          QTextFormat::~QTextFormat((QTextFormat *)&local_48);
          goto LAB_41b2ed96;
        }
      }
      *(undefined4 *)(iVar6 + 0x1c) = local_6c;
    }
LAB_41b2ed96:
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_40 = 0x1010002;
    iStack_3c = iVar5;
    local_34 = iVar1;
    local_30 = iVar3;
    FUN_41b2e05c(param_1);
    iVar1 = iVar1 + iVar3;
  } while( true );
}
