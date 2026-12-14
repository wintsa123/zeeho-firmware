// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b367b0、QTextFrame::parentFrame、QtSharedPointer::ExternalRefCountData::getAndRef、FUN_41ae3b82、FUN_41ad7864，操作全局量 LAB_41b37bac、LAB_41b37c74，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b37b48
// 地址：0x41b37b48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b37b48(undefined4 param_1,QTextFrame *param_2,int param_3)

{
  QTextFrame *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined4 *puVar11;
  undefined1 uVar12;
  QTextFrame *local_44 [2];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  QObject *pQStack_2c;

  local_44[0] = param_2;
  iVar2 = FUN_41b367b0(param_2);
  QTextFrame::parentFrame(local_44[0]);
  iVar3 = FUN_41b367b0();
  pQStack_2c = (QObject *)local_44[0];
  iVar9 = *(int *)(iVar3 + 0x48);
  local_30 = 0;
  if (local_44[0] != (QTextFrame *)0x0) {
    local_30 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)local_44[0]);
  }
  iVar7 = *(int *)(iVar3 + 0x50);
  iVar8 = *(int *)(iVar7 + 8);
  puVar11 = (undefined4 *)(iVar7 + 0x10 + *(int *)(iVar7 + 0xc) * 4);
  do {
    if ((undefined4 *)(iVar7 + 0x10 + iVar8 * 4) == puVar11) {
      bVar10 = false;
      goto LAB_41b37bac;
    }
    puVar11 = puVar11 + -1;
    iVar4 = FUN_41ae3b82(*puVar11);
    iVar5 = FUN_41ae3b82((QTextFormat *)&local_30);
  } while (iVar4 != iVar5);
  bVar10 = true;
LAB_41b37bac:
  FUN_41ad7864((QTextFormat *)&local_30);
  pQVar1 = local_44[0];
  if (!bVar10) {
    iVar7 = 0;
    if (local_44[0] != (QTextFrame *)0x0) {
      iVar7 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)local_44[0]);
    }
    pQStack_2c = (QObject *)pQVar1;
    local_30 = iVar7;
    if (**(uint **)(iVar3 + 0x50) < 2) {
      uVar6 = QListData::append();
    }
    else {
      uVar6 = FUN_41b3c8f0(iVar3 + 0x50,0x7fffffff,1);
    }
    FUN_41b369e6(uVar6,(QTextFormat *)&local_30);
    FUN_41ad7864((QTextFormat *)&local_30);
  }
  *(undefined1 *)(iVar2 + 0x4d) = 1;
  local_3c = *(int *)(iVar9 + 0x10);
  if (param_3 != 0) {
    local_34 = 0;
    local_30 = 0;
    FUN_41b379de(param_1,&local_3c,iVar9,&local_34,(QTextFormat *)&local_30);
    iVar3 = local_30 - local_34;
    uVar6 = QTextLine::naturalTextWidth();
    iVar7 = VectorFloatToSignedFixed(uVar6,0x20,6);
    if (iVar3 < iVar7 + *(int *)(iVar2 + 0xc)) {
      FUN_41b30498(iVar9 + 0x24,local_44);
      return;
    }
  }
  if (*(int *)(iVar9 + 0x2c) < local_3c + *(int *)(iVar9 + 0xc) + *(int *)(iVar2 + 0x10)) {
    if (*(int *)(iVar9 + 0x28) < *(int *)(iVar2 + 0x10)) {
      uVar12 = 1;
      goto LAB_41b37c74;
    }
    FUN_41b3c498(iVar9);
    local_3c = *(int *)(iVar9 + 0x10);
  }
  uVar12 = 0;
LAB_41b37c74:
  local_3c = FUN_41b37a94(param_1,local_3c,iVar9,*(undefined4 *)(iVar2 + 0xc));
  local_38 = 0;
  local_34 = 0;
  FUN_41b379de(param_1,&local_3c,iVar9,&local_38,&local_34);
  FUN_41b2c6bc((QTextFormat *)&local_30,local_44[0]);
  iVar3 = FUN_41b3c3d4((QTextFormat *)&local_30);
  QTextFormat::~QTextFormat((QTextFormat *)&local_30);
  if (iVar3 == 1) {
    iVar3 = local_38;
  }
  else {
    iVar3 = local_34 - *(int *)(iVar2 + 0xc);
  }
  *(int *)(iVar2 + 4) = iVar3;
  *(int *)(iVar2 + 8) = local_3c;
  if (*(int *)(iVar9 + 0x18) < *(int *)(iVar2 + 0x40)) {
    *(int *)(iVar9 + 0x18) = *(int *)(iVar2 + 0x40);
  }
  if (*(int *)(iVar2 + 0x44) <= *(int *)(iVar9 + 0x1c)) {
    *(int *)(iVar9 + 0x1c) = *(int *)(iVar2 + 0x44);
  }
  *(undefined1 *)(iVar2 + 0x4d) = 0;
  iVar3 = FUN_41b3c594(local_44[0]);
  if (iVar3 != 0) {
    *(undefined1 *)(iVar2 + 0x4c) = uVar12;
  }
  return;
}
