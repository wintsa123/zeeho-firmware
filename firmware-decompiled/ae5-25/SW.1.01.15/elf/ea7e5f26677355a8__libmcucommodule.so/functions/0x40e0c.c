// 功能：Rule2 超时先停止定时器，空队列清除当前编号并通知隐藏，否则按记录 +4、+8 顺序择优，移出队列后显示。
// 名称：dialogTimeOver
// 地址：0x40e0c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* Rule2::dialogTimeOver() */

void __thiscall Rule2::dialogTimeOver(Rule2 *this)

{
  QDebug *pQVar1;
  DialogControl *this_00;
  DIALOG_INFO *pDVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QString *this_01;
  QDebug aQStack_5c [4];
  QDateTime aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  undefined4 local_44;
  int local_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  QTimer::stop();
  local_44 = 1;
  local_40 = 0x53;
  local_3c = "dialogmcu/rule2.cpp";
  local_38 = "virtual void Rule2::dialogTimeOver()";
  local_34 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_54,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x53);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"dialogTimeOver");
  QString::QString(aQStack_4c,"===|dialogTimeOver: %1");
  iVar3 = *(int *)(*(int *)(*(int *)(this + 8) + 8) + 0xc) -
          *(int *)(*(int *)(*(int *)(this + 8) + 8) + 8);
  QString::arg(aQStack_48,aQStack_4c,iVar3,iVar3 >> 0x1f,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  QDateTime::~QDateTime(aQStack_58);
  QDebug::~QDebug(aQStack_5c);
  this_00 = *(DialogControl **)(this + 8);
  if (*(int *)(*(int *)(this_00 + 8) + 0xc) == *(int *)(*(int *)(this_00 + 8) + 8)) {
    *(undefined4 *)(this_00 + 0x18) = 0xffffffff;
    DialogControl::signalsHideDialog(this_00);
  }
  else {
    pDVar2 = (DIALOG_INFO *)QList<DIALOG_INFO>::operator[]((QList<DIALOG_INFO> *)(this_00 + 8),0);
    iVar5 = 1;
    iVar3 = 0;
    DIALOG_INFO::DIALOG_INFO((DIALOG_INFO *)&local_44,pDVar2);
    while( true ) {
      iVar4 = *(int *)(this + 8);
      if (*(int *)(*(int *)(iVar4 + 8) + 0xc) - *(int *)(*(int *)(iVar4 + 8) + 8) <= iVar5) break;
      iVar4 = QList<DIALOG_INFO>::operator[]((QList<DIALOG_INFO> *)(iVar4 + 8),iVar5);
      if ((*(int *)(iVar4 + 4) < local_40) ||
         ((iVar4 = QList<DIALOG_INFO>::operator[]
                             ((QList<DIALOG_INFO> *)(*(int *)(this + 8) + 8),iVar5),
          *(int *)(iVar4 + 4) == local_40 &&
          (iVar4 = QList<DIALOG_INFO>::operator[]
                             ((QList<DIALOG_INFO> *)(*(int *)(this + 8) + 8),iVar5),
          *(int *)(iVar4 + 8) < (int)local_3c)))) {
        pDVar2 = (DIALOG_INFO *)
                 QList<DIALOG_INFO>::operator[]
                           ((QList<DIALOG_INFO> *)(*(int *)(this + 8) + 8),iVar5);
        DIALOG_INFO::operator=((DIALOG_INFO *)&local_44,pDVar2);
        iVar3 = iVar5;
      }
      iVar5 = iVar5 + 1;
    }
    DIALOG_INFO::operator=((DIALOG_INFO *)(iVar4 + 0xc),(DIALOG_INFO *)&local_44);
    if ((-1 < iVar3) &&
       (iVar5 = *(int *)(this + 8),
       iVar3 < *(int *)(*(int *)(iVar5 + 8) + 0xc) - *(int *)(*(int *)(iVar5 + 8) + 8))) {
      QList<DIALOG_INFO>::detach((QList<DIALOG_INFO> *)(iVar5 + 8));
      this_01 = *(QString **)
                 (*(int *)(iVar5 + 8) + (*(int *)(*(int *)(iVar5 + 8) + 8) + iVar3) * 4 + 0x10);
      if (this_01 != (QString *)0x0) {
        QString::~QString(this_01);
        operator_delete(this_01);
      }
      QListData::remove(iVar5 + 8);
    }
    DialogControl::showDialog(*(DialogControl **)(this + 8));
    QString::~QString((QString *)&local_44);
  }
  return;
}
