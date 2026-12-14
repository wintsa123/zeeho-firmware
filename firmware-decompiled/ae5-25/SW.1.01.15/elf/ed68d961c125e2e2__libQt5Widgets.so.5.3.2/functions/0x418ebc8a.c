// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4187399e、QWidget::mapFromGlobal、FUN_4186e0fe、FUN_418e7b38、QBasicTimer::start，操作全局量 LAB_418ebf22、DAT_41a3a628，根据条件分支处理，包含循环遍历。
// 名称：FUN_418ebc8a
// 地址：0x418ebc8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418ebc8a(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  void *pvVar6;
  QWidget *pQVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  QWidget *pQVar14;
  uint in_fpscr;
  int local_98;
  int local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;

  pQVar14 = *(QWidget **)(param_1 + 4);
  iVar13 = param_2 + 0x24;
  FUN_4187399e((QRect *)&local_68,iVar13);
  QWidget::mapFromGlobal((QPoint *)&local_90);
  if ((*(int *)(param_1 + 0x130) != 0) && (iVar2 = FUN_4186e0fe(param_1 + 0x148), iVar2 == 0)) {
    if ((-1 < local_90) &&
       (local_90 <=
        *(int *)(*(int *)(pQVar14 + 0x14) + 0x18) - *(int *)(*(int *)(pQVar14 + 0x14) + 0x10))) {
      uVar5 = 1;
      local_98 = 2;
      while( true ) {
        iVar2 = local_8c;
        if ((**(byte **)(param_1 + 0x130) & 3 & uVar5) != 0) {
          if (uVar5 == 1) {
            iVar8 = FUN_418e7b38(param_1);
            if (iVar8 < iVar2) {
              uVar12 = 0;
            }
            else {
              uVar12 = 1;
            }
          }
          else {
            iVar8 = *(int *)(*(int *)(pQVar14 + 0x14) + 0x14);
            iVar11 = *(int *)(*(int *)(pQVar14 + 0x14) + 0x1c);
            iVar9 = FUN_418e7b38(param_1);
            uVar12 = (uint)(((iVar11 - iVar8) + 1) - iVar9 <= iVar2);
          }
          if (uVar12 != 0) {
            pbVar4 = *(byte **)(param_1 + 0x130);
            *pbVar4 = *pbVar4 & 0xf3 | (byte)((uVar5 & 3) << 2);
            QBasicTimer::start((int)(pbVar4 + 8),(QObject *)0x32);
            return uVar12;
          }
        }
        uVar5 = uVar5 << 1;
        if (local_98 == 1) break;
        local_98 = 1;
      }
    }
    QBasicTimer::stop();
  }
  if ((*(byte *)(param_1 + 0x160) & 1) != 0) {
    iVar2 = *(int *)(*(int *)(pQVar14 + 0x14) + 0x18) - *(int *)(*(int *)(pQVar14 + 0x14) + 0x10);
    piVar3 = (int *)QWidget::style(pQVar14);
    local_5c = (**(code **)(*piVar3 + 0x70))(piVar3,0x1f,0,pQVar14);
    local_68 = 0;
    local_64 = 0;
    local_5c = local_5c + -1;
    local_60 = iVar2;
    if ((*(byte **)(param_1 + 0x130) != (byte *)0x0) &&
       ((int)((uint)**(byte **)(param_1 + 0x130) << 0x1f) < 0)) {
      iVar2 = FUN_418e7b38(param_1);
      local_64 = local_64 + iVar2;
      local_5c = iVar2 + local_5c;
    }
    QWidget::update(pQVar14,(QRect *)&local_68);
    iVar2 = QRect::contains((QPoint *)&local_68,SUB41((QPoint *)&local_90,0));
    if (iVar2 != 0) {
      FUN_4187399e(&local_70,iVar13);
      uVar5 = FUN_418e7cfe(param_1,&local_70);
      if (uVar5 != 0) {
        FUN_418ea630(param_1,0,0xffffffff,1,0);
        *(byte *)(param_1 + 0x160) = *(byte *)(param_1 + 0x160) | 4;
        if (*(short *)(param_2 + 8) != 3) {
          return uVar5;
        }
        iVar2 = param_1 + 0x164;
        iVar13 = FUN_4186e0fe(iVar2);
        if (iVar13 == 0) {
          pvVar6 = operator_new(0x18);
          FUN_418eca70(pvVar6,pQVar14);
          FUN_4186e10c(iVar2,pvVar6);
        }
        pQVar7 = (QWidget *)FUN_4186e0fe(iVar2);
        QWidget::setGeometry(pQVar7,(QRect *)(*(int *)(pQVar14 + 0x14) + 0x10));
        pQVar14 = (QWidget *)FUN_4186e0fe(iVar2);
        QWidget::show(pQVar14);
        FUN_418ea7d0(param_1);
        return uVar5;
      }
    }
    *(byte *)(param_1 + 0x160) = *(byte *)(param_1 + 0x160) & 0xfb;
  }
  QWidget::frameGeometry();
  FUN_4187399e(&local_70,iVar13);
  iVar2 = QRect::contains((QPoint *)&local_68,SUB41(&local_70,0));
  if (iVar2 == 0) {
    pQVar14 = (QWidget *)FUN_4186e0fe(param_1 + 0x150);
    while (pQVar14 != (QWidget *)0x0) {
      FUN_4187399e((QRect *)&local_68,iVar13);
      QWidget::mapFromGlobal((QPoint *)&local_88);
      iVar2 = FUN_418ec838(pQVar14);
      bVar10 = SUB41((QPoint *)&local_88,0);
      if (iVar2 == 0) {
        iVar8 = FUN_418ec818(pQVar14);
        if (iVar8 == 0) {
          return 0;
        }
        iVar9 = *(int *)(iVar8 + 0x14);
        local_60 = *(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x10);
        local_5c = *(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14);
        local_68 = iVar2;
        local_64 = iVar2;
        iVar2 = QRect::contains((QPoint *)&local_68,bVar10);
        pQVar7 = (QWidget *)FUN_4186e0fe(*(int *)(iVar8 + 4) + 0x150);
        if (iVar2 != 0) goto LAB_418ebf22;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x14);
        local_60 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
        local_5c = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
        local_68 = 0;
        local_64 = 0;
        iVar2 = QRect::contains((QPoint *)&local_68,bVar10);
        if (iVar2 == 0) {
          return 0;
        }
        pQVar7 = (QWidget *)0x0;
LAB_418ebf22:
        sVar1 = *(short *)(param_2 + 8);
        if ((sVar1 != 3) || (DAT_41a3a628 == pQVar14)) {
          local_78 = VectorSignedToFloat(local_88,(byte)(in_fpscr >> 0x16) & 3);
          local_74 = VectorSignedToFloat(local_84,(byte)(in_fpscr >> 0x16) & 3);
          QWidget::window(pQVar14);
          QWidget::mapTo((QWidget *)&local_80,(QPoint *)pQVar14);
          local_70 = VectorSignedToFloat(local_80,(byte)(in_fpscr >> 0x16) & 3);
          local_6c = VectorSignedToFloat(local_7c,(byte)(in_fpscr >> 0x16) & 3);
          QMouseEvent::QMouseEvent
                    ((QMouseEvent *)&local_68,sVar1,&local_78,&local_70,iVar13,
                     *(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30),
                     *(undefined4 *)(param_2 + 0xc));
          QCoreApplication::sendEvent((QObject *)pQVar14,(QEvent *)&local_68);
          QMouseEvent::~QMouseEvent((QMouseEvent *)&local_68);
          return 1;
        }
      }
      if (pQVar7 == (QWidget *)0x0) {
        return 0;
      }
      pQVar14 = pQVar7;
    }
  }
  return 0;
}
