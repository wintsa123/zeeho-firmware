// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418d877a、FUN_418dc26c、FUN_418dc276、FUN_418d6d8c、FUN_418d8b08，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_418d93f6，根据条件分支处理。
// 名称：FUN_418d93a8
// 地址：0x418d93a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d93a8(int param_1,QDataStream *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  QDataStream *pQVar5;
  int *piVar6;
  QWidget *this;
  QArrayData *pQVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_4c;
  int local_48;
  QArrayData *local_44;
  QArrayData *local_40;
  int local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar9 = param_1 + 0x24;
  if (*(char *)(param_1 + 0x28) == '\0') {
    QDataStream::operator<<(param_2,0xfc);
  }
  else {
    QDataStream::operator<<(param_2,0xfa);
    iVar2 = FUN_418d877a(param_1);
    for (iVar8 = 0; iVar3 = FUN_418dc26c(iVar9), iVar8 < iVar3; iVar8 = iVar8 + 1) {
      puVar4 = (undefined4 *)FUN_418dc276(iVar9,iVar8);
      iVar3 = FUN_418d6d8c(*puVar4);
      if (iVar3 == iVar2) goto LAB_418d93f6;
    }
    iVar8 = -1;
LAB_418d93f6:
    QDataStream::operator<<(param_2,iVar8);
  }
  pQVar5 = (QDataStream *)QDataStream::operator<<(param_2,(int)*(char *)(param_1 + 0xc));
  iVar2 = FUN_418dc26c(iVar9);
  QDataStream::operator<<(pQVar5,iVar2);
  for (iVar2 = 0; iVar8 = FUN_418dc26c(iVar9), iVar2 < iVar8; iVar2 = iVar2 + 1) {
    piVar6 = (int *)FUN_418dc276(iVar9,iVar2);
    if (*piVar6 == 0) {
      if (piVar6[2] == 0) {
        if (piVar6[1] != 0) {
          pQVar5 = (QDataStream *)QDataStream::operator<<(param_2,0xfffffffc);
          pQVar5 = (QDataStream *)QDataStream::operator<<(pQVar5,piVar6[3]);
          pQVar5 = (QDataStream *)QDataStream::operator<<(pQVar5,piVar6[4]);
          iVar8 = *(int *)(param_1 + 0xc);
          FUN_418d8b08(&local_44,piVar6);
          if (iVar8 == 1) {
            pQVar7 = local_44;
          }
          else {
            pQVar7 = local_40;
          }
          pQVar5 = (QDataStream *)QDataStream::operator<<(pQVar5,(int)pQVar7);
          iVar8 = *(int *)(param_1 + 0xc);
          FUN_418d9124(&local_3c,piVar6);
          if (iVar8 == 1) {
            iVar8 = local_3c;
          }
          else {
            iVar8 = local_38;
          }
          QDataStream::operator<<(pQVar5,iVar8);
          FUN_418d93a8(piVar6[1],param_2);
        }
      }
      else {
        QDataStream::operator<<(param_2,0xfb);
        operator<<(param_2,(QString *)piVar6[2]);
        bVar1 = *(byte *)(piVar6[2] + 4) ^ 1;
        if (*(char *)(piVar6[2] + 5) != '\0') {
          bVar1 = bVar1 | 2;
        }
        QDataStream::operator<<(param_2,bVar1);
        iVar8 = piVar6[2];
        if (*(char *)(iVar8 + 5) == '\0') {
          pQVar5 = (QDataStream *)QDataStream::operator<<(param_2,piVar6[3]);
          pQVar5 = (QDataStream *)QDataStream::operator<<(pQVar5,piVar6[4]);
          pQVar5 = (QDataStream *)QDataStream::operator<<(pQVar5,0);
          iVar8 = 0;
        }
        else {
          iVar11 = *(int *)(iVar8 + 8);
          iVar3 = *(int *)(iVar8 + 0xc);
          iVar10 = *(int *)(iVar8 + 0x10);
          iVar8 = *(int *)(iVar8 + 0x14);
          pQVar5 = (QDataStream *)QDataStream::operator<<(param_2,iVar11);
          pQVar5 = (QDataStream *)QDataStream::operator<<(pQVar5,iVar3);
          pQVar5 = (QDataStream *)QDataStream::operator<<(pQVar5,(iVar10 - iVar11) + 1);
          iVar8 = (iVar8 - iVar3) + 1;
        }
        QDataStream::operator<<(pQVar5,iVar8);
      }
    }
    else {
      QDataStream::operator<<(param_2,0xfb);
      this = (QWidget *)(**(code **)(*(int *)*piVar6 + 0x34))();
      QObject::objectName();
      if (*(int *)(local_4c + 4) == 0) {
        local_3c = 1;
        local_38 = 0x714;
        local_34 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qdockarealayout.cpp";
        local_30 = "void QDockAreaLayoutInfo::saveState(QDataStream&) const";
        local_2c = "default";
        QWidget::windowTitle();
        QString::toLocal8Bit_helper((QChar *)&local_44,*(int *)(local_48 + 0xc) + local_48);
        QMessageLogger::warning
                  ((char *)&local_3c,
                   "QMainWindow::saveState(): \'objectName\' not set for QDockWidget %p \'%s;",this,
                   local_44 + *(int *)(local_44 + 0xc));
        iVar8 = FUN_4186e0b6(local_44);
        if (iVar8 == 0) {
          QArrayData::deallocate(local_44,1,4);
        }
        FUN_4186e0ca(&local_48);
      }
      operator<<(param_2,(QString *)&local_4c);
      bVar1 = FUN_418739be(this,0x10);
      bVar1 = bVar1 ^ 1;
      if (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) {
        bVar1 = bVar1 | 2;
      }
      QDataStream::operator<<(param_2,bVar1);
      if (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) {
        iVar8 = QWidget::x(this);
        pQVar5 = (QDataStream *)QDataStream::operator<<(param_2,iVar8);
        iVar8 = QWidget::y();
        pQVar5 = (QDataStream *)QDataStream::operator<<(pQVar5,iVar8);
        pQVar5 = (QDataStream *)
                 QDataStream::operator<<
                           (pQVar5,(*(int *)(*(int *)(this + 0x14) + 0x18) -
                                   *(int *)(*(int *)(this + 0x14) + 0x10)) + 1);
        iVar8 = (*(int *)(*(int *)(this + 0x14) + 0x1c) - *(int *)(*(int *)(this + 0x14) + 0x14)) +
                1;
      }
      else {
        pQVar5 = (QDataStream *)QDataStream::operator<<(param_2,piVar6[3]);
        pQVar5 = (QDataStream *)QDataStream::operator<<(pQVar5,piVar6[4]);
        iVar8 = *(int *)(param_1 + 0xc);
        FUN_418d8b08(&local_44,piVar6);
        if (iVar8 == 1) {
          pQVar7 = local_44;
        }
        else {
          pQVar7 = local_40;
        }
        pQVar5 = (QDataStream *)QDataStream::operator<<(pQVar5,(int)pQVar7);
        iVar3 = *(int *)(param_1 + 0xc);
        FUN_418d9124(&local_3c,piVar6);
        iVar8 = local_3c;
        if (iVar3 != 1) {
          iVar8 = local_38;
        }
      }
      QDataStream::operator<<(pQVar5,iVar8);
      FUN_4186e0ca((QString *)&local_4c);
    }
  }
  return;
}
