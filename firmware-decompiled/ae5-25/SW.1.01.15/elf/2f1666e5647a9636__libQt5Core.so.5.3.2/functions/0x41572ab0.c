// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415731fc、QHashData::nextNode、FUN_414d5462、QFileInfo::QFileInfo、QFileInfo::exists，操作全局量 LAB_41572afe、LAB_41572bb0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41572ab0
// 地址：0x41572ab0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41572ab0(int param_1)

{
  Node *pNVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  QString aQStack_50 [4];
  undefined4 local_4c;
  QString *local_48;
  undefined1 *local_44;
  int *local_40;
  Node *local_3c;
  Node *pNStack_38;
  int *local_34;
  Node *local_30;
  Node *pNStack_2c;

  FUN_415731fc(&local_40,param_1 + 8);
  while( true ) {
    pNVar1 = local_3c;
    if ((Node *)*local_40 == local_3c) break;
    local_3c = (Node *)QHashData::nextNode(local_3c);
    pNStack_38 = pNVar1;
    local_48 = *(QString **)(pNVar1 + 8);
    FUN_414d5462();
    QFileInfo::QFileInfo((QFileInfo *)&local_34,(QString *)&local_48);
    iVar2 = QFileInfo::exists((QFileInfo *)&local_34);
    if (iVar2 == 0) {
      FUN_4157340c(&local_40);
      uVar3 = 1;
LAB_41572afe:
      FUN_415da3e0(param_1,(QString *)&local_48,uVar3);
    }
    else {
      iVar2 = FUN_41572f38(pNVar1 + 0xc,(QFileInfo *)&local_34);
      if (iVar2 != 0) {
        FUN_415730d4(pNVar1 + 0xc,(QFileInfo *)&local_34);
        uVar3 = 0;
        goto LAB_41572afe;
      }
    }
    QFileInfo::~QFileInfo((QFileInfo *)&local_34);
    FUN_414d7bdc((QString *)&local_48);
  }
  FUN_415731fc((QFileInfo *)&local_34,param_1 + 0xc);
  do {
    pNVar1 = local_30;
    if (local_30 == (Node *)*local_34) {
      FUN_4157314c((QFileInfo *)&local_34);
      FUN_4157314c(&local_40);
      return;
    }
    local_30 = (Node *)QHashData::nextNode(local_30);
    pNStack_2c = pNVar1;
    local_58 = *(undefined4 *)(pNVar1 + 8);
    FUN_414d5462();
    QFileInfo::QFileInfo((QFileInfo *)&local_54,(QString *)&local_58);
    iVar2 = QString::endsWith((QString *)&local_58,0x2f,1);
    if (iVar2 == 0) {
      local_5c[0] = 0x2f;
      local_44 = local_5c;
      local_48 = (QString *)&local_58;
      FUN_41573174(aQStack_50,&local_48);
      QFileInfo::QFileInfo((QFileInfo *)&local_4c,aQStack_50);
      uVar3 = local_4c;
      local_4c = local_54;
      local_54 = uVar3;
      QFileInfo::~QFileInfo((QFileInfo *)&local_4c);
      FUN_414d7bdc(aQStack_50);
    }
    iVar2 = QFileInfo::exists((QFileInfo *)&local_54);
    if (iVar2 == 0) {
LAB_41572bb0:
      FUN_4157340c((QFileInfo *)&local_34);
      uVar3 = 1;
LAB_41572bb8:
      FUN_415da408(param_1,(QString *)&local_58,uVar3);
    }
    else {
      iVar2 = FUN_41572f38(pNVar1 + 0xc,(QFileInfo *)&local_54);
      if (iVar2 != 0) {
        QFileInfo::refresh((QFileInfo *)&local_54);
        iVar2 = QFileInfo::exists((QFileInfo *)&local_54);
        if (iVar2 == 0) goto LAB_41572bb0;
        FUN_415730d4(pNVar1 + 0xc,(QFileInfo *)&local_54);
        uVar3 = 0;
        goto LAB_41572bb8;
      }
    }
    QFileInfo::~QFileInfo((QFileInfo *)&local_54);
    FUN_414d7bdc((QString *)&local_58);
  } while( true );
}
