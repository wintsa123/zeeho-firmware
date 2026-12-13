// 功能：调用 QDockWidget::dockLocationChanged 处理状态变化。
// 名称：FUN_418dba20
// 地址：0x418dba20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418dba20(undefined4 *param_1,QDataStream *param_2,int *param_3,int param_4)

{
  QDataStream *pQVar1;
  int iVar2;
  QWidget *this;
  QString *pQVar3;
  int *piVar4;
  QDesktopWidget *this_00;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  bool bVar11;
  int local_a8;
  int local_98 [4];
  signed local_88;
  signed local_87;
  signed local_86;
  signed local_85;
  int local_84;
  int local_80;
  undefined4 *local_7c;
  int local_78;
  int iStack_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50 [4];
  int *local_40;
  undefined4 *local_3c;
  QString *local_38;
  int local_34;
  int local_30;
  uint local_2c;

  QDataStream::operator>>(param_2,&local_88);
  if ((local_88 == (signed)0xfa) || (local_88 == (signed)0xfc)) {
    *(bool *)(param_1 + 10) = local_88 == (signed)0xfa;
    local_84 = -1;
    if (local_88 == (signed)0xfa) {
      QDataStream::operator>>(param_2,&local_84);
    }
    QDataStream::operator>>(param_2,&local_87);
    param_1[3] = (uint)(byte)local_87;
    QDataStream::operator>>(param_2,&local_80);
    for (local_a8 = 0; iVar10 = local_84, local_a8 < local_80; local_a8 = local_a8 + 1) {
      QDataStream::operator>>(param_2,&local_86);
      if (local_86 == (signed)0xfb) {
        local_7c = &QArrayData::shared_null;
        pQVar1 = (QDataStream *)operator>>(param_2,(QString *)&local_7c);
        QDataStream::operator>>(pQVar1,&local_85);
        if (local_7c[1] == 0) {
          pQVar1 = (QDataStream *)QDataStream::operator>>(param_2,(int *)&local_40);
          pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,(int *)&local_40);
          pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,(int *)&local_40);
          QDataStream::operator>>(pQVar1,(int *)&local_40);
        }
        else {
          for (iVar10 = 0; iVar10 < *(int *)(*param_3 + 0xc) - *(int *)(*param_3 + 8);
              iVar10 = iVar10 + 1) {
            QObject::objectName();
            iVar2 = operator==((QString *)&local_40,(QString *)&local_7c);
            FUN_4186e0ca((QString *)&local_40);
            if (iVar2 != 0) {
              this = (QWidget *)FUN_418dc2f6(param_3,iVar10);
              if (this != (QWidget *)0x0) {
                piVar4 = operator_new(0xc);
                FUN_418d4fd6(piVar4,this);
                local_3c = (undefined4 *)0x0;
                local_38 = (QString *)0x0;
                local_34 = 0;
                local_30 = -1;
                local_2c = 0;
                local_40 = piVar4;
                if ((int)((uint)(byte)local_85 << 0x1e) < 0) {
                  if (param_4 == 0) {
                    QWidget::hide(this);
                    QDockWidget::setFloating((QDockWidget *)this,true);
                  }
                  pQVar1 = (QDataStream *)QDataStream::operator>>(param_2,&local_78);
                  pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,&iStack_74);
                  pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,&local_70);
                  QDataStream::operator>>(pQVar1,&local_6c);
                  if (param_4 == 0) {
                    local_60 = local_78;
                    local_5c = iStack_74;
                    local_58 = local_78 + local_70 + -1;
                    local_54 = iStack_74 + local_6c + -1;
                    this_00 = (QDesktopWidget *)QApplication::desktop();
                    iVar10 = QDesktopWidget::isVirtualDesktop();
                    if (iVar10 == 0) {
                      QDesktopWidget::screenGeometry((QWidget *)local_50);
                    }
                    else {
                      local_68 = local_60;
                      local_64 = local_5c;
                      QDesktopWidget::screenNumber(this_00,(QPoint *)&local_68);
                      QDesktopWidget::screenGeometry((int)local_50);
                    }
                    FUN_418d6dd2(local_98,local_60,local_5c,local_58,local_54,(QSize *)local_50);
                    local_60 = local_98[0];
                    local_50[0] = local_60;
                    QWidget::move((QPoint *)this);
                    FUN_41876a52((QSize *)local_50,&local_60);
                    QWidget::resize(this,(QSize *)local_50);
                    (**(code **)(*(int *)this + 0x34))(this,(byte)local_85 & 1);
                    goto LAB_418dbbd0;
                  }
                }
                else {
                  pQVar1 = (QDataStream *)QDataStream::operator>>(param_2,&local_34);
                  pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,&local_30);
                  pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,local_50);
                  QDataStream::operator>>(pQVar1,local_50);
                  if (param_4 == 0) {
                    FUN_418dc59e(param_1 + 9,(QString *)&local_40);
                    QDockWidget::setFloating((QDockWidget *)this,false);
                    (**(code **)(*(int *)this + 0x34))(this,(byte)local_85 & 1);
                    if ((uint)param_1[2] < 4) {
                      uVar6 = (&DAT_419a67d0)[param_1[2]];
                    }
                    else {
                      uVar6 = 0;
                    }
                    QDockWidget::dockLocationChanged((QDockWidget *)this,uVar6);
                    goto LAB_418dbbda;
                  }
                }
                if (local_40 != (int *)0x0) {
                  (**(code **)(*local_40 + 4))();
                }
                goto LAB_418dbbda;
              }
              break;
            }
          }
          pQVar3 = operator_new(0x18);
          local_30 = -1;
          local_2c = 0;
          local_40 = (int *)0x0;
          local_3c = (undefined4 *)0x0;
          *(undefined4 **)pQVar3 = &QArrayData::shared_null;
          *(undefined2 *)(pQVar3 + 4) = 0;
          *(undefined4 *)(pQVar3 + 8) = 0;
          *(undefined4 *)(pQVar3 + 0xc) = 0;
          *(undefined4 *)(pQVar3 + 0x10) = 0xffffffff;
          *(undefined4 *)(pQVar3 + 0x14) = 0xffffffff;
          local_34 = 0;
          local_38 = pQVar3;
          QString::operator=(pQVar3,(QString *)&local_7c);
          bVar11 = ((byte)local_85 & 2) == 0;
          pQVar3[4] = (QString)(~(byte)local_85 & 1);
          pQVar3[5] = (QString)!bVar11;
          if (bVar11) {
            pQVar1 = (QDataStream *)QDataStream::operator>>(param_2,&local_34);
            pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,&local_30);
            pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,local_50);
            QDataStream::operator>>(pQVar1,local_50);
          }
          else {
            pQVar1 = (QDataStream *)QDataStream::operator>>(param_2,&local_6c);
            pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,&local_68);
            pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,&local_60);
            QDataStream::operator>>(pQVar1,local_50);
            *(int *)(pQVar3 + 8) = local_6c;
            *(int *)(pQVar3 + 0xc) = local_68;
            *(int *)(pQVar3 + 0x10) = local_60 + local_6c + -1;
            *(int *)(pQVar3 + 0x14) = local_50[0] + local_68 + -1;
          }
          if (local_30 != -1) {
            local_2c = local_2c | 2;
          }
          if (param_4 == 0) {
LAB_418dbbd0:
            FUN_418dc59e(param_1 + 9,(QString *)&local_40);
          }
LAB_418dbbda:
          FUN_418d7094((QString *)&local_40);
        }
        FUN_4186e0ca((QString *)&local_7c);
      }
      else {
        if (local_86 != (signed)0xfc) goto LAB_418dbe12;
        local_3c = operator_new(0x34);
        uVar9 = param_1[8];
        uVar7 = param_1[2];
        uVar8 = param_1[3];
        *local_3c = *param_1;
        local_3c[3] = uVar8;
        local_3c[1] = &QArrayData::shared_null;
        local_3c[2] = uVar7;
        local_3c[8] = uVar9;
        local_3c[4] = 0;
        local_3c[5] = 0;
        local_3c[6] = 0xffffffff;
        local_3c[7] = 0xffffffff;
        *(undefined1 *)(local_3c + 10) = 0;
        local_3c[0xb] = 0;
        local_3c[9] = &QListData::shared_null;
        local_40 = (int *)0x0;
        local_30 = -1;
        local_2c = 0;
        local_3c[0xc] = param_1[0xc];
        local_38 = (QString *)0x0;
        local_34 = 0;
        pQVar1 = (QDataStream *)QDataStream::operator>>(param_2,&local_34);
        pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,&local_30);
        pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,local_50);
        QDataStream::operator>>(pQVar1,local_50);
        if (param_4 == 0) {
          FUN_418dc59e(param_1 + 9,(QString *)&local_40);
          FUN_418dc65a(param_1 + 9);
          pQVar3 = *(QString **)(param_1[9] + *(int *)(param_1[9] + 0xc) * 4 + 0xc);
        }
        else {
          pQVar3 = (QString *)&local_40;
        }
        iVar10 = FUN_418dba20(*(undefined4 *)(pQVar3 + 4),param_2,param_3,param_4);
        if (iVar10 == 0) {
          FUN_418d7094((QString *)&local_40);
          goto LAB_418dbe12;
        }
        FUN_418d7094((QString *)&local_40);
      }
    }
    if (param_4 == 0) {
      if ((*(char *)(param_1 + 10) != '\0') && (-1 < local_84)) {
        iVar2 = FUN_418dc26c(param_1 + 9);
        if (iVar10 < iVar2) {
          FUN_418d8808(param_1);
          puVar5 = (undefined4 *)FUN_418dc276(param_1 + 9,local_84);
          uVar7 = FUN_418d6d8c(*puVar5);
          FUN_418d87b8(param_1,uVar7);
        }
      }
      if (*(int *)*param_1 == 1) {
        FUN_418d7d3c(param_1);
      }
    }
    uVar7 = 1;
  }
  else {
LAB_418dbe12:
    uVar7 = 0;
  }
  return uVar7;
}
