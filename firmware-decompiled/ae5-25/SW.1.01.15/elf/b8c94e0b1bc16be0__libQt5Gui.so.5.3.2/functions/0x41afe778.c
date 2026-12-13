// 功能：调用 QMovie::stateChanged 处理状态变化。
// 名称：FUN_41afe778
// 地址：0x41afe778
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afe778(QMovie *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  QMovie *this;
  int iVar10;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar5 = (undefined4 *)*param_4;
    puVar7 = (undefined4 *)param_4[1];
    if (((code *)*puVar7 == QMovie::started) && (puVar7[1] == 0)) {
      *puVar5 = 0;
    }
    if (((code *)*puVar7 == QMovie::resized) && (puVar7[1] == 0)) {
      *puVar5 = 1;
    }
    if (((code *)*puVar7 == QMovie::updated) && (puVar7[1] == 0)) {
      *puVar5 = 2;
    }
    if (((code *)*puVar7 == QMovie::stateChanged) && (puVar7[1] == 0)) {
      *puVar5 = 3;
    }
    if (((code *)*puVar7 == QMovie::error) && (puVar7[1] == 0)) {
      *puVar5 = 4;
    }
    if (((code *)*puVar7 == QMovie::finished) && (puVar7[1] == 0)) {
      *puVar5 = 5;
    }
    if ((code *)*puVar7 != QMovie::frameChanged) {
      return;
    }
    if (puVar7[1] == 0) {
      *puVar5 = 6;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    QMovie::started(param_1);
    return;
  case 1:
    QMovie::resized(param_1,(QSize *)param_4[1]);
    return;
  case 2:
    QMovie::updated(param_1,(QRect *)param_4[1]);
    return;
  case 3:
    QMovie::stateChanged(param_1,*(undefined4 *)param_4[1],param_3,param_4);
    return;
  case 4:
    QMovie::error(param_1,*(undefined4 *)param_4[1],param_3,param_4);
    return;
  case 5:
    QMovie::finished(param_1);
    return;
  case 6:
    QMovie::frameChanged(param_1,*(int *)param_4[1]);
    return;
  case 7:
    iVar8 = *(int *)(param_1 + 4);
    if (*(int *)(iVar8 + 0x48) == 0) {
      this = *(QMovie **)(iVar8 + 4);
      iVar2 = FUN_41afe4a6();
      if (iVar2 == 0) {
        if (*(int *)(iVar8 + 0x84) != 0) {
          uVar3 = QImageReader::error(*(QImageReader **)(iVar8 + 0x40));
          QMovie::error(this,uVar3);
        }
        if (*(int *)(iVar8 + 0x48) != 1) {
          *(undefined4 *)(iVar8 + 0x78) = 0;
          *(undefined1 *)(iVar8 + 0x95) = 1;
          *(undefined4 *)(iVar8 + 0x48) = 0;
          *(undefined4 *)(iVar8 + 0x84) = 0xffffffff;
          QMovie::stateChanged(*(QMovie **)(iVar8 + 4));
          QMovie::finished(this);
        }
      }
      else {
        if (*(int *)(iVar8 + 0x48) == 0) {
          *(undefined4 *)(iVar8 + 0x48) = 2;
          QMovie::stateChanged(*(QMovie **)(iVar8 + 4));
          QMovie::started(this);
        }
        iVar2 = *(int *)(iVar8 + 0x54);
        iVar6 = *(int *)(iVar8 + 0x4c);
        iVar9 = *(int *)(iVar8 + 0x58);
        iVar10 = *(int *)(iVar8 + 0x50);
        QPixmap::rect();
        if ((iStack_30 - iStack_38 != iVar2 - iVar6) || (iStack_2c - iStack_34 != iVar9 - iVar10)) {
          QPixmap::rect();
          *(undefined4 *)(iVar8 + 0x4c) = uStack_48;
          *(undefined4 *)(iVar8 + 0x50) = uStack_44;
          *(undefined4 *)(iVar8 + 0x54) = uStack_40;
          *(undefined4 *)(iVar8 + 0x58) = uStack_3c;
          iStack_38 = (*(int *)(iVar8 + 0x54) - *(int *)(iVar8 + 0x4c)) + 1;
          iStack_34 = (*(int *)(iVar8 + 0x58) - *(int *)(iVar8 + 0x50)) + 1;
          QMovie::resized(this,(QSize *)&iStack_38);
        }
        QMovie::updated(this,(QRect *)(iVar8 + 0x4c));
        QMovie::frameChanged(this,*(int *)(iVar8 + 0x74));
        if (*(int *)(iVar8 + 0x48) == 2) {
          QTimer::start(iVar8 + 0xa0);
        }
      }
      return;
    }
    if (*(int *)(iVar8 + 0x48) != 1) {
      return;
    }
    cVar4 = '\0';
    break;
  case 8:
    uVar1 = QMovie::jumpToNextFrame(param_1);
    if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
      return;
    }
    *(undefined1 *)*param_4 = uVar1;
    return;
  case 9:
    cVar4 = *(char *)param_4[1];
    break;
  case 10:
    iVar8 = *(int *)(param_1 + 4);
    if (*(int *)(iVar8 + 0x48) != 0) {
      *(undefined4 *)(iVar8 + 0x48) = 0;
      QMovie::stateChanged(*(QMovie **)(iVar8 + 4),0);
      QTimer::stop();
      *(undefined4 *)(iVar8 + 0x78) = 0;
    }
    return;
  case 0xb:
    QMovie::setSpeed(param_1,*(int *)param_4[1]);
    return;
  case 0xc:
    FUN_41afe716(*(undefined4 *)(param_1 + 4),0,param_3,param_4);
    return;
  default:
    return;
  }
  iVar8 = *(int *)(param_1 + 4);
  if (cVar4 == '\0') {
    if (*(int *)(iVar8 + 0x48) != 2) {
      *(undefined4 *)(iVar8 + 0x48) = 2;
      QMovie::stateChanged(*(QMovie **)(iVar8 + 4));
      QMovie::nextFrameDelay(param_1);
      QTimer::start(iVar8 + 0xa0);
      return;
    }
  }
  else if (*(int *)(iVar8 + 0x48) != 0) {
    *(undefined4 *)(iVar8 + 0x48) = 1;
    QMovie::stateChanged(*(QMovie **)(iVar8 + 4));
    QTimer::stop();
    return;
  }
  return;
}
