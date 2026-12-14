// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QWidgetResizeHandler::mouseMoveEvent、FUN_4187399e、QWidget::mapFromGlobal、QRect::contains、QWidget::isMinimized，操作全局量 LAB_41907008、LAB_41907424，按多分支选择处理路径，读写参数对象字段。
// 名称：mouseMoveEvent
// 地址：0x41906fc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetResizeHandler::mouseMoveEvent(QMouseEvent*) */

void __thiscall
QWidgetResizeHandler::mouseMoveEvent(QWidgetResizeHandler *this,QMouseEvent *param_1)

{
  QArrayData *pQVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  QMouseEvent *pQVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *local_b0;
  undefined *local_ac;
  undefined *local_a8;
  int local_a4;
  int local_a0;
  undefined *local_9c;
  undefined *local_98;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined *local_78;
  undefined *local_74;
  undefined *local_70;
  undefined *puStack_6c;
  undefined *local_68;
  undefined *puStack_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  int local_50;
  int local_4c;
  QArrayData *local_48;
  undefined *local_44;
  undefined *local_40;
  undefined *local_3c;
  undefined *local_38;
  undefined *local_34;
  undefined *local_30;
  undefined *local_2c;

  pQVar8 = param_1 + 0x24;
  FUN_4187399e((QPoint *)&local_38,pQVar8);
  QWidget::mapFromGlobal((QPoint *)&local_90);
  if (((byte)this[0x30] & 3) == 0) {
    iVar6 = *(int *)(this + 0x2c);
    if ((iVar6 < local_8c) || (iVar6 < local_90)) {
      iVar4 = *(int *)(*(int *)(this + 8) + 0x14);
      puVar3 = (undefined *)(*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14));
      if (local_8c < (int)(puVar3 + (1 - iVar6))) {
        if (iVar6 < local_8c) {
          if (iVar6 < local_90) {
            puVar2 = (undefined *)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10));
            if (local_90 < (int)(puVar2 + (1 - iVar6))) {
              local_38 = (undefined *)0x0;
              local_34 = (undefined *)0x0;
              local_30 = puVar2;
              local_2c = puVar3;
              iVar6 = QRect::contains((QPoint *)&local_38,SUB41((QPoint *)&local_90,0));
              if (iVar6 == 0) {
                *(undefined4 *)(this + 0x20) = 0;
                goto LAB_41907008;
              }
              uVar7 = 9;
            }
            else {
              uVar7 = 8;
            }
          }
          else {
            uVar7 = 7;
          }
        }
        else if (local_90 < ((*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10)) + 1) - iVar6) {
LAB_41907424:
          uVar7 = 5;
        }
        else {
          uVar7 = 4;
        }
      }
      else if (local_90 < ((*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10)) + 1) - iVar6) {
        if (iVar6 < local_90) {
          if (local_8c <= iVar6) goto LAB_41907424;
          uVar7 = 6;
        }
        else {
          uVar7 = 3;
        }
      }
      else {
        uVar7 = 2;
      }
    }
    else {
      uVar7 = 1;
    }
    *(undefined4 *)(this + 0x20) = uVar7;
LAB_41907008:
    iVar6 = QWidget::isMinimized(*(QWidget **)(this + 8));
    if ((iVar6 != 0) || (iVar6 = isActive(this,2), iVar6 == 0)) {
      *(undefined4 *)(this + 0x20) = 9;
    }
    setMouseCursor(this,*(undefined4 *)(this + 0x20));
    return;
  }
  if ((*(int *)(this + 0x20) == 9) && (-1 < (int)((uint)(byte)this[0x30] << 0x1b))) {
    return;
  }
  iVar6 = QWidget::testAttribute_helper(*(QWidget **)(this + 8),0x40);
  if (iVar6 != 0) {
    return;
  }
  if (((*(uint *)(*(int *)(*(int *)(this + 8) + 0x14) + 8) & 1) == 0) &&
     (*(int *)(*(int *)(*(int *)(this + 8) + 4) + 8) != 0)) {
    FUN_4187399e((QPoint *)&local_38,pQVar8);
    QWidget::mapFromGlobal((QPoint *)&local_88);
  }
  else {
    FUN_4187399e((QPoint *)&local_88,pQVar8);
  }
  uVar5 = *(uint *)(*(int *)(*(int *)(this + 8) + 0x14) + 8) & 1;
  if (uVar5 == 0) {
    iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(this + 8) + 4) + 8) + 0x14);
    local_30 = (undefined *)(*(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10));
    local_2c = (undefined *)(*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14));
    local_38 = (undefined *)uVar5;
    local_34 = (undefined *)uVar5;
    iVar6 = QRect::contains((QPoint *)&local_38,SUB41((QPoint *)&local_88,0));
    if (iVar6 == 0) {
      if (local_88 < 0) {
        local_88 = 0;
      }
      if (local_84 < 0) {
        local_84 = 0;
      }
      if ((int)((uint)(byte)this[0x30] << 0x1c) < 0) {
        iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(this + 8) + 4) + 8) + 0x14);
        iVar4 = (*(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10)) + 1;
        if (iVar4 < local_88) {
          local_88 = iVar4;
        }
        iVar6 = (*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14)) + 1;
        if (iVar6 < local_84) {
          local_84 = iVar6;
        }
      }
    }
  }
  local_ac = (undefined *)(local_88 + *(int *)(this + 0x18));
  local_a8 = (undefined *)(local_84 + *(int *)(this + 0x1c));
  local_b0 = (undefined *)(local_88 - *(int *)(this + 0x10));
  puVar3 = (undefined *)(local_84 - *(int *)(this + 0x14));
  QGuiApplication::platformName();
  local_38 = (undefined *)0x3;
  local_34 = &DAT_419a2394;
  iVar6 = QString::operator==((QString *)&local_48,3,&DAT_419a2394);
  iVar4 = FUN_4186e0b6(local_48);
  if (iVar4 == 0) {
    QArrayData::deallocate(local_48,2,4);
  }
  if (iVar6 != 0) {
    QApplication::desktop();
    QDesktopWidget::availableGeometry((QWidget *)&local_38);
    if ((int)local_b0 < (int)local_38) {
      local_b0 = local_38;
    }
    if ((int)puVar3 < (int)local_34) {
      puVar3 = local_34;
    }
    if ((int)local_30 <= (int)local_ac) {
      local_ac = local_30;
    }
    if ((int)local_2c <= (int)local_a8) {
      local_a8 = local_2c;
    }
  }
  qSmartMinSize((QWidget *)&local_80);
  local_a4 = local_80;
  local_a0 = local_7c;
  if (*(int *)(this + 0xc) != *(int *)(this + 8)) {
    local_a4 = local_80 + *(int *)(this + 0x24) * 2;
    local_a0 = local_7c + *(int *)(this + 0x28) + *(int *)(this + 0x24) * 2;
  }
  QWidget::maximumSize();
  local_98 = local_78;
  local_9c = local_74;
  if (*(int *)(this + 0xc) != *(int *)(this + 8)) {
    local_98 = local_78 + *(int *)(this + 0x24) * 2;
    local_9c = local_74 + *(int *)(this + 0x28) + *(int *)(this + 0x24) * 2;
  }
  iVar6 = *(int *)(*(int *)(this + 8) + 0x14);
  local_70 = (undefined *)((*(int *)(iVar6 + 0x18) - (int)local_b0) + 1);
  puStack_6c = (undefined *)((*(int *)(iVar6 + 0x1c) - (int)puVar3) + 1);
  QWidget::minimumSize();
  FUN_4187ea64(&local_50,&local_70,auStack_58);
  local_48 = (QArrayData *)local_a4;
  local_44 = (undefined *)local_a0;
  FUN_4187ea64((QRect *)&local_38,&local_50,(QRect *)&local_48);
  local_70 = local_38;
  if ((int)local_98 <= (int)local_38) {
    local_70 = local_98;
  }
  puStack_6c = local_34;
  if ((int)local_9c <= (int)local_34) {
    puStack_6c = local_9c;
  }
  iVar6 = *(int *)(*(int *)(this + 8) + 0x14);
  puVar10 = *(undefined **)(iVar6 + 0x18);
  local_48 = *(QArrayData **)(iVar6 + 0x10);
  local_40 = *(undefined **)(iVar6 + 0x18);
  puVar9 = *(undefined **)(iVar6 + 0x1c);
  puVar2 = puVar10 + (1 - (int)local_70);
  local_44 = *(undefined **)(iVar6 + 0x14);
  local_3c = *(undefined **)(iVar6 + 0x1c);
  switch(*(undefined4 *)(this + 0x20)) {
  case 1:
    local_48 = (QArrayData *)puVar2;
    break;
  case 2:
    local_48 = *(QArrayData **)(iVar6 + 0x10);
    local_44 = *(undefined **)(iVar6 + 0x14);
    local_40 = local_ac;
    goto LAB_419072f8;
  case 3:
    local_44 = *(undefined **)(iVar6 + 0x14);
    local_48 = (QArrayData *)puVar2;
    goto LAB_4190739c;
  case 4:
    local_48 = *(QArrayData **)(iVar6 + 0x10);
    local_44 = puVar9 + (1 - (int)puStack_6c);
    goto LAB_419073a8;
  case 5:
    local_48 = (QArrayData *)*(undefined **)(iVar6 + 0x10);
    break;
  case 6:
    local_44 = *(undefined **)(iVar6 + 0x14);
    local_48 = (QArrayData *)*(undefined **)(iVar6 + 0x10);
LAB_4190739c:
    local_40 = puVar10;
LAB_419072f8:
    local_3c = local_a8;
    goto switchD_419072cc_default;
  case 7:
    local_48 = (QArrayData *)puVar2;
    local_44 = *(undefined **)(iVar6 + 0x14);
    goto LAB_419072e6;
  case 8:
    local_48 = *(QArrayData **)(iVar6 + 0x10);
    local_44 = *(undefined **)(iVar6 + 0x14);
LAB_419073a8:
    local_40 = local_ac;
    goto LAB_419073ac;
  case 9:
    local_40 = local_b0 + ((int)puVar10 - (int)local_48);
    local_48 = (QArrayData *)local_b0;
    local_44 = puVar3;
    local_3c = puVar3 + ((int)puVar9 - (int)*(undefined **)(iVar6 + 0x14));
  default:
    goto switchD_419072cc_default;
  }
  local_44 = puVar9 + (1 - (int)puStack_6c);
LAB_419072e6:
  local_40 = puVar10;
LAB_419073ac:
  local_3c = puVar9;
switchD_419072cc_default:
  puVar3 = local_44;
  pQVar1 = local_48;
  local_68 = local_40 + (1 - (int)local_48);
  puStack_64 = local_3c + (1 - (int)local_44);
  QWidget::minimumSize();
  FUN_4187ea64(auStack_58,&local_68,auStack_60);
  local_50 = local_a4;
  local_4c = local_a0;
  FUN_4187ea64((QRect *)&local_38,auStack_58,&local_50);
  if ((int)local_38 < (int)local_98) {
    local_98 = local_38;
  }
  iVar6 = *(int *)(*(int *)(this + 8) + 0x14);
  local_40 = pQVar1 + (int)local_98 + -1;
  if ((int)local_34 < (int)local_9c) {
    local_9c = local_34;
  }
  local_3c = puVar3 + (int)local_9c + -1;
  if ((((pQVar1 != (QArrayData *)*(undefined **)(iVar6 + 0x10)) ||
       (*(undefined **)(iVar6 + 0x18) != local_40)) || (puVar3 != *(undefined **)(iVar6 + 0x14))) ||
     (local_3c != *(undefined **)(iVar6 + 0x1c))) {
    puVar2 = (undefined *)(*(uint *)(iVar6 + 8) & 1);
    local_48 = pQVar1;
    local_44 = puVar3;
    if (puVar2 == (undefined *)0x0) {
      iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(this + 8) + 4) + 8) + 0x14);
      local_30 = (undefined *)(*(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10));
      local_2c = (undefined *)(*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14));
      local_38 = puVar2;
      local_34 = puVar2;
      iVar6 = QRect::intersects((QRect *)&local_38);
      if (iVar6 == 0) {
        return;
      }
    }
    if (*(int *)(this + 0x20) == 9) {
      local_38 = local_48;
      local_34 = local_44;
      QWidget::move(*(QPoint **)(this + 8));
    }
    else {
      QWidget::setGeometry((QWidget *)*(QPoint **)(this + 8),(QRect *)&local_48);
    }
  }
  return;
}
