// 功能：Rule1 每次超时增加计数。空队列累计到 10 停表并清空当前编号，有候选时按两级排序值择优，更高优先级可提前切换。
// 名称：dialogTimeOver
// 地址：0x405fc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* Rule1::dialogTimeOver() */

void __thiscall Rule1::dialogTimeOver(Rule1 *this)

{
  int iVar1;
  DialogControl *this_00;
  DIALOG_INFO *pDVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  DIALOG_INFO aDStack_34 [4];
  int local_30;
  int local_2c;

  iVar5 = *(int *)(this + 0x10);
  *(int *)(this + 0x10) = iVar5 + 1;
  iVar3 = *(int *)(*(int *)(this + 8) + 8);
  iVar4 = *(int *)(iVar3 + 8);
  iVar3 = *(int *)(iVar3 + 0xc);
  // 空队列按超时次数计数，当前函数没有给出每次回调的实际时间间隔。
  if (iVar3 == iVar4) {
    if (9 < iVar5 + 1) {
      *(undefined4 *)(this + 0x10) = 0;
      QTimer::stop();
      this_00 = *(DialogControl **)(this + 8);
      *(undefined4 *)(this_00 + 0x18) = 0xffffffff;
      DialogControl::signalsHideDialog(this_00);
    }
  }
  else if (0 < iVar3 - iVar4) {
    pDVar2 = (DIALOG_INFO *)
             QList<DIALOG_INFO>::operator[]((QList<DIALOG_INFO> *)(*(int *)(this + 8) + 8),0);
    iVar4 = 1;
    iVar3 = 0;
    DIALOG_INFO::DIALOG_INFO(aDStack_34,pDVar2);
    while( true ) {
      iVar5 = *(int *)(this + 8);
      if (*(int *)(*(int *)(iVar5 + 8) + 0xc) - *(int *)(*(int *)(iVar5 + 8) + 8) <= iVar4) break;
      iVar5 = QList<DIALOG_INFO>::operator[]((QList<DIALOG_INFO> *)(iVar5 + 8),iVar4);
      if ((*(int *)(iVar5 + 4) < local_30) ||
         ((iVar5 = QList<DIALOG_INFO>::operator[]
                             ((QList<DIALOG_INFO> *)(*(int *)(this + 8) + 8),iVar4),
          *(int *)(iVar5 + 4) == local_30 &&
          (iVar5 = QList<DIALOG_INFO>::operator[]
                             ((QList<DIALOG_INFO> *)(*(int *)(this + 8) + 8),iVar4),
          *(int *)(iVar5 + 8) < local_2c)))) {
        pDVar2 = (DIALOG_INFO *)
                 QList<DIALOG_INFO>::operator[]
                           ((QList<DIALOG_INFO> *)(*(int *)(this + 8) + 8),iVar4);
        DIALOG_INFO::operator=(aDStack_34,pDVar2);
        iVar3 = iVar4;
      }
      iVar4 = iVar4 + 1;
    }
    iVar4 = *(int *)(this + 0x10);
    if ((local_30 < *(int *)(iVar5 + 0x10)) ||
       ((local_30 == *(int *)(iVar5 + 0x10) && (local_2c < *(int *)(iVar5 + 0x14))))) {
      bVar7 = iVar4 == 0;
      bVar6 = false;
      iVar1 = iVar4;
    }
    else {
      bVar6 = SBORROW4(iVar4,2);
      iVar1 = iVar4 + -2;
      bVar7 = iVar4 == 2;
    }
    if (!bVar7 && iVar1 < 0 == bVar6) {
      DIALOG_INFO::operator=((DIALOG_INFO *)(iVar5 + 0xc),aDStack_34);
      QList<DIALOG_INFO>::removeAt((QList<DIALOG_INFO> *)(*(int *)(this + 8) + 8),iVar3);
      *(undefined4 *)(this + 0x10) = 0;
      DialogControl::showDialog(*(DialogControl **)(this + 8));
    }
    QString::~QString((QString *)aDStack_34);
  }
  return;
}
