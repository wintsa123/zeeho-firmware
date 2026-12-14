// 功能：实现 blockInserted：处理相关业务逻辑；调用 QTextBlockGroup::blockInserted、FUN_41b27888、QTextBlock::position、QListData::insert、FUN_41b2745a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：blockInserted
// 地址：0x41b26f94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlockGroup::blockInserted(QTextBlock const&) */

void __thiscall QTextBlockGroup::blockInserted(QTextBlockGroup *this,QTextBlock *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar9 = *(int *)(this + 4);
  iVar10 = iVar9 + 0x48;
  FUN_41b27888(iVar10);
  iVar7 = *(int *)(iVar9 + 0x48) + 0x10 + *(int *)(*(int *)(iVar9 + 0x48) + 8) * 4;
  FUN_41b27888(iVar10);
  iVar8 = (*(int *)(iVar9 + 0x48) + 0x10 + *(int *)(*(int *)(iVar9 + 0x48) + 0xc) * 4) - iVar7 >> 2;
  while (0 < iVar8) {
    iVar1 = iVar8 >> 1;
    iVar2 = QTextBlock::position(*(QTextBlock **)(iVar7 + iVar1 * 4));
    iVar3 = QTextBlock::position(param_1);
    if (iVar2 < iVar3) {
      iVar7 = iVar7 + iVar1 * 4 + 4;
      iVar1 = (iVar8 - iVar1) + -1;
    }
    iVar8 = iVar1;
  }
  puVar6 = *(uint **)(iVar9 + 0x48);
  if (*puVar6 < 2) {
    puVar4 = (undefined4 *)QListData::insert(iVar10);
  }
  else {
    puVar4 = (undefined4 *)FUN_41b2745a(iVar10,iVar7 - (int)(puVar6 + puVar6[2] + 4) >> 2,1);
  }
  puVar5 = operator_new(8);
  *puVar5 = *(undefined4 *)param_1;
  puVar5[1] = *(undefined4 *)(param_1 + 4);
  *puVar4 = puVar5;
  FUN_41b26766(iVar9);
  return;
}
