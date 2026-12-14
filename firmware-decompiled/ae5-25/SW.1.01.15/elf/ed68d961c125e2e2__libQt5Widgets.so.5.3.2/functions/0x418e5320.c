// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418d967c、FUN_41913442、FUN_4191344c、FUN_4191342a、FUN_41913434，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_418e5320
// 地址：0x418e5320
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e5320(int param_1,QDataStream *param_2)

{
  int iVar1;
  QDataStream *pQVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  QToolBar *this;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  int local_64;
  int local_48;
  int local_44;
  QArrayData *local_40;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  FUN_418d967c(param_1 + 0xbc);
  QDataStream::operator<<(param_2,0xfffffffc);
  iVar10 = param_1 + 0x38;
  iVar11 = 0;
  iVar1 = iVar10;
  do {
    iVar9 = iVar1 + 0x20;
    iVar1 = FUN_41913442(iVar1);
    iVar11 = iVar11 + iVar1;
    iVar1 = iVar9;
  } while (param_1 + 0xb8 != iVar9);
  QDataStream::operator<<(param_2,iVar11);
  iVar1 = 0;
  do {
    for (iVar11 = 0; iVar9 = FUN_41913442(iVar10), iVar11 < iVar9; iVar11 = iVar11 + 1) {
      iVar9 = FUN_4191344c(iVar10,iVar11);
      pQVar2 = (QDataStream *)QDataStream::operator<<(param_2,iVar1);
      iVar9 = iVar9 + 0x14;
      iVar3 = FUN_4191342a(iVar9);
      QDataStream::operator<<(pQVar2,iVar3);
      local_64 = 0;
      while( true ) {
        iVar3 = FUN_4191342a(iVar9);
        if (iVar3 <= local_64) break;
        puVar4 = (undefined4 *)FUN_41913434(iVar9,local_64);
        iVar3 = (**(code **)(*(int *)*puVar4 + 0x34))();
        QObject::objectName();
        if (*(int *)(local_48 + 4) == 0) {
          local_3c[0] = '\x01';
          local_3c[1] = '\0';
          local_3c[2] = '\0';
          local_3c[3] = '\0';
          local_3c[4] = -8;
          local_3c[5] = '\x04';
          local_3c[6] = '\0';
          local_3c[7] = '\0';
          local_34 =
          "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qtoolbararealayout.cpp"
          ;
          local_30 = "void QToolBarAreaLayout::saveState(QDataStream&) const";
          local_2c = "default";
          QWidget::windowTitle();
          QString::toLocal8Bit_helper((QChar *)&local_40,*(int *)(local_44 + 0xc) + local_44);
          QMessageLogger::warning
                    (local_3c,
                     "QMainWindow::saveState(): \'objectName\' not set for QToolBar %p \'%s\'",iVar3
                     ,local_40 + *(int *)(local_40 + 0xc));
          iVar5 = FUN_4186e0b6(local_40);
          if (iVar5 == 0) {
            QArrayData::deallocate(local_40,1,4);
          }
          FUN_4186e0ca(&local_44);
        }
        operator<<(param_2,(QString *)&local_48);
        uVar12 = (*(ushort *)(*(int *)(iVar3 + 0x14) + 6) ^ 1) & 1;
        this = (QToolBar *)QMetaObject::cast((QObject *)&QToolBar::staticMetaObject);
        if ((this != (QToolBar *)0x0) && (iVar5 = QToolBar::orientation(this), iVar5 == 2)) {
          uVar12 = uVar12 | 2;
        }
        QDataStream::operator<<(param_2,uVar12);
        QDataStream::operator<<(param_2,puVar4[1]);
        QDataStream::operator<<(param_2,puVar4[3]);
        iVar3 = *(int *)(iVar3 + 0x14);
        if ((*(uint *)(iVar3 + 8) & 1) == 0) {
          uVar6 = 0;
          uVar8 = 0;
        }
        else {
          uVar8 = *(int *)(iVar3 + 0x14) + 0x7fff;
          uVar6 = (*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1;
          uVar8 = uVar8 & ~((int)uVar8 >> 0x1f) & 0xffff | (uVar6 & ~((int)uVar6 >> 0x1f)) << 0x10;
          uVar7 = *(int *)(iVar3 + 0x10) + 0x7fff;
          uVar6 = (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1;
          uVar6 = (uVar7 & ~((int)uVar7 >> 0x1f) & 0xffff | (uVar6 & ~((int)uVar6 >> 0x1f)) << 0x10)
                  << 1 | 1;
        }
        pQVar2 = (QDataStream *)QDataStream::operator<<(param_2,uVar6);
        QDataStream::operator<<(pQVar2,uVar8);
        FUN_4186e0ca((QString *)&local_48);
        local_64 = local_64 + 1;
      }
    }
    iVar1 = iVar1 + 1;
    iVar10 = iVar10 + 0x20;
  } while (iVar1 != 4);
  return;
}
