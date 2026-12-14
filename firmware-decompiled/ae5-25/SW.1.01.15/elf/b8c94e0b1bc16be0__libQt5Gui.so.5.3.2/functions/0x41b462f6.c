// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ae3b82、QTextDocument::findBlock、QTextBlock::isValid、QTextDocument::docHandle、QTextBlock::position，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b462f6
// 地址：0x41b462f6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b462f6(int param_1)

{
  int iVar1;
  QTextDocument *this;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  QTextBlock aQStack_38 [8];
  undefined4 local_30;
  undefined4 local_2c;

  iVar3 = param_1 + 0x40;
  *(undefined1 *)(param_1 + 0x54) = 0;
  FUN_41ae3b82(iVar3);
  QTextDocument::findBlock((int)&local_40);
  iVar1 = QTextBlock::isValid((QTextBlock *)&local_40);
  if (iVar1 != 0) {
    FUN_41ae3b82(iVar3);
    QTextDocument::findBlock((int)aQStack_38);
    iVar1 = QTextBlock::isValid(aQStack_38);
    if (iVar1 == 0) {
      this = (QTextDocument *)FUN_41ae3b82(iVar3);
      iVar1 = QTextDocument::docHandle(this);
      piVar4 = *(int **)(iVar1 + 0x98);
      iVar3 = *piVar4;
      iVar1 = 0;
      if (iVar3 != 0) {
        iVar1 = 0;
        for (iVar2 = piVar4[iVar3 * 8 + 2]; iVar2 != 0; iVar2 = piVar4[iVar2 * 8 + 2]) {
          iVar1 = iVar1 + piVar4[iVar2 * 8 + 4] + piVar4[iVar2 * 8 + 5];
        }
        iVar1 = piVar4[iVar3 * 8 + 4] + piVar4[iVar3 * 8 + 5] + iVar1;
      }
    }
    else {
      iVar1 = QTextBlock::position(aQStack_38);
      iVar3 = QTextBlock::length(aQStack_38);
      iVar1 = iVar1 + iVar3;
    }
    bVar5 = false;
    while ((iVar3 = QTextBlock::isValid((QTextBlock *)&local_40), iVar3 != 0 &&
           ((iVar3 = QTextBlock::position((QTextBlock *)&local_40), iVar3 < iVar1 || (bVar5))))) {
      iVar3 = QTextBlock::userState((QTextBlock *)&local_40);
      FUN_41b46298(param_1,(QTextBlock *)&local_40);
      iVar2 = QTextBlock::userState((QTextBlock *)&local_40);
      bVar5 = iVar2 != iVar3;
      QTextBlock::next();
      local_40 = local_30;
      local_3c = local_2c;
    }
    local_44 = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x48) = &QArrayData::shared_null;
    FUN_41b1db9e(&local_30,(undefined4 *)(param_1 + 0x48));
    FUN_41b1da2e(&local_30);
    FUN_41b1da2e(&local_44);
  }
  return;
}
