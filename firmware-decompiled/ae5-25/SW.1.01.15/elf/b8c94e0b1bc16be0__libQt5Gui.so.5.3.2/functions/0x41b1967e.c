// 功能：实现 indexAdditionalFormats：处理相关业务逻辑；调用 QTextEngine::indexAdditionalFormats、FUN_41b1d96e、operator_new、QFont::QFont、FUN_41b1dab8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：indexAdditionalFormats
// 地址：0x41b1967e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::indexAdditionalFormats() */

void QTextEngine::indexAdditionalFormats(void)

{
  int in_r0;
  QTextFormat *pQVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QTextFormat aQStack_28 [8];

  pQVar1 = (QTextFormat *)FUN_41b1d96e();
  if (pQVar1 == (QTextFormat *)0x0) {
    iVar7 = *(int *)(in_r0 + 0x6c);
    puVar2 = operator_new(0x14);
    *puVar2 = &QArrayData::shared_null;
    puVar2[1] = &QArrayData::shared_null;
    puVar2[2] = &QHashData::shared_null;
    QFont::QFont((QFont *)(puVar2 + 3));
    if (puVar2 != *(undefined4 **)(iVar7 + 0x10)) {
      *(undefined4 **)(iVar7 + 0x10) = puVar2;
      FUN_41b1dab8();
    }
    pQVar1 = *(QTextFormat **)(*(int *)(in_r0 + 0x6c) + 0x10);
  }
  iVar7 = 0;
  while( true ) {
    iVar8 = *(int *)(in_r0 + 0x6c);
    puVar5 = *(uint **)(iVar8 + 8);
    uVar4 = puVar5[2];
    if ((int)(puVar5[3] - uVar4) <= iVar7) break;
    if (1 < *puVar5) {
      uVar3 = QListData::detach(iVar8 + 8);
      iVar6 = *(int *)(iVar8 + 8);
      FUN_41b18062(iVar6 + 0x10 + *(int *)(iVar6 + 8) * 4,iVar6 + 0x10 + *(int *)(iVar6 + 0xc) * 4,
                   puVar5 + uVar4 + 4);
      iVar6 = FUN_41ad6ab4(uVar3);
      if (iVar6 == 0) {
        FUN_41b180ea(uVar3);
      }
    }
    iVar6 = *(int *)(*(int *)(iVar8 + 8) + 8) + iVar7;
    iVar7 = iVar7 + 1;
    iVar8 = *(int *)(*(int *)(iVar8 + 8) + iVar6 * 4 + 0x10);
    uVar3 = QTextFormatCollection::indexForFormat(pQVar1);
    FUN_41b1d890(aQStack_28,pQVar1,uVar3);
    QTextFormat::operator=((QTextFormat *)(iVar8 + 8),aQStack_28);
    QTextFormat::~QTextFormat(aQStack_28);
  }
  return;
}
