// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6ab4、FUN_41b2cc24、QArrayData::deallocate、FUN_41ad6ade、QBrush::~QBrush，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2cc56
// 地址：0x41b2cc56
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b2cc56(undefined4 *param_1)

{
  int iVar1;
  QArrayData *pQVar2;
  int iVar3;
  int iVar4;
  QArrayData *pQVar5;

  iVar1 = FUN_41ad6ab4(param_1[6]);
  if (iVar1 == 0) {
    pQVar5 = (QArrayData *)param_1[6];
    iVar4 = *(int *)(pQVar5 + 4);
    iVar1 = *(int *)(pQVar5 + 0xc);
    for (pQVar2 = pQVar5 + iVar1; pQVar2 != pQVar5 + iVar1 + iVar4 * 0x20; pQVar2 = pQVar2 + 0x20) {
      FUN_41b2cc24();
    }
    QArrayData::deallocate(pQVar5,0x20,4);
  }
  iVar1 = FUN_41ad6ab4(param_1[5]);
  if (iVar1 == 0) {
    pQVar5 = (QArrayData *)param_1[5];
    iVar4 = *(int *)(pQVar5 + 0xc);
    iVar1 = *(int *)(pQVar5 + 4);
    for (pQVar2 = pQVar5 + iVar4; pQVar2 != pQVar5 + iVar1 * 0x24 + iVar4; pQVar2 = pQVar2 + 0x24) {
      FUN_41b2cc24(pQVar2 + 4);
      FUN_41ad6ade(pQVar2);
    }
    QArrayData::deallocate(pQVar5,0x24,4);
  }
  FUN_41ad6ade(param_1 + 1);
  iVar1 = FUN_41ad6ab4(*param_1);
  if (iVar1 == 0) {
    pQVar5 = (QArrayData *)*param_1;
    iVar1 = *(int *)(pQVar5 + 0xc);
    iVar4 = *(int *)(pQVar5 + 4);
    for (pQVar2 = pQVar5 + iVar1; pQVar2 != pQVar5 + iVar4 * 0x9c + iVar1; pQVar2 = pQVar2 + 0x9c) {
      QBrush::~QBrush((QBrush *)(pQVar2 + 0x68));
      FUN_41ad6ade(pQVar2 + 0x38);
      FUN_41ad6ade(pQVar2 + 0x34);
      FUN_41ad6ade(pQVar2 + 0x30);
      QTextFormat::~QTextFormat((QTextFormat *)(pQVar2 + 0x20));
      QTextFormat::~QTextFormat((QTextFormat *)(pQVar2 + 0x18));
      iVar3 = FUN_41ad6ab4(*(undefined4 *)(pQVar2 + 0x10));
      if (iVar3 == 0) {
        QArrayData::deallocate(*(QArrayData **)(pQVar2 + 0x10),4,4);
      }
      FUN_41ada9e8(pQVar2 + 8);
      FUN_41ad6ade(pQVar2 + 4);
      FUN_41ad6ade(pQVar2);
    }
    QArrayData::deallocate(pQVar5,0x9c,4);
  }
  return param_1;
}
