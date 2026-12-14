// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QTabBar::mouseMoveEvent、FUN_418f89e0、FUN_4187399e、QApplication::startDragDistance、FUN_418fa0a6，操作全局量 LAB_418fa2f2，根据条件分支处理，包含循环遍历。
// 名称：mouseMoveEvent
// 地址：0x418fa258
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::mouseMoveEvent(QMouseEvent*) */

void __thiscall QTabBar::mouseMoveEvent(QTabBar *this,QMouseEvent *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QMouseEvent *pQVar9;
  int iVar10;
  int local_90;
  int iStack_8c;
  int local_88;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined1 local_2c;

  iVar7 = *(int *)(this + 4);
  if (*(char *)(iVar7 + 0x151) != '\0') {
    if ((*(int *)(iVar7 + 0x104) != -1) && (*(int *)(param_1 + 0x30) == 0)) {
      FUN_418f89e0(iVar7);
    }
    pQVar9 = param_1 + 0x14;
    if ((*(char *)(iVar7 + 0x152) == '\0') && (*(int *)(iVar7 + 0x104) != -1)) {
      FUN_4187399e(&local_80,pQVar9);
      iVar8 = local_80 - *(int *)(iVar7 + 0x148);
      iVar6 = local_7c - *(int *)(iVar7 + 0x14c);
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar2 = QApplication::startDragDistance();
      if (iVar2 < iVar8 + iVar6) {
        *(undefined1 *)(iVar7 + 0x152) = 1;
        FUN_418fa0a6(iVar7);
      }
    }
    FUN_4187399e(&local_80,pQVar9);
    iVar6 = local_7c;
    iVar8 = local_80;
    iVar2 = *(int *)(iVar7 + 0x148);
    iVar10 = *(int *)(iVar7 + 0x14c);
    if (*(int *)(param_1 + 0x30) != 1) goto LAB_418fa2f2;
    iVar3 = QApplication::startDragDistance();
    iVar6 = iVar6 - iVar10;
    iVar8 = iVar8 - iVar2;
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if ((iVar3 < iVar8 + iVar6) &&
       (iVar8 = FUN_418fa900(iVar7,*(undefined4 *)(iVar7 + 0x104)), iVar8 != 0)) {
      iVar8 = FUN_418f716c(*(undefined4 *)(iVar7 + 0x108));
      if (iVar8 == 0) {
        FUN_4187399e(&local_80,pQVar9);
        iVar6 = *(int *)(iVar7 + 0x148);
        local_7c = local_80;
      }
      else {
        FUN_4187399e(&local_80,pQVar9);
        iVar6 = *(int *)(iVar7 + 0x14c);
      }
      iVar6 = local_7c - iVar6;
      iVar2 = FUN_418faa76(iVar7 + 0x114,*(undefined4 *)(iVar7 + 0x104));
      *(int *)(iVar2 + 0x6c) = iVar6;
      tabRect((int)&local_90);
      if (iVar8 == 0) {
        local_90 = local_90 + iVar6;
        local_88 = local_88 + iVar6;
      }
      else {
        iStack_8c = iStack_8c + iVar6;
      }
      if (iVar6 < 0) {
        local_80 = local_90;
      }
      else {
        local_80 = local_88;
      }
      local_7c = iStack_8c;
      iVar2 = tabAt((QPoint *)this);
      if ((*(int *)(iVar7 + 0x104) != iVar2) && (iVar2 != -1)) {
        iVar10 = QWidget::layoutDirection();
        if (iVar10 == 1) {
          if (iVar8 == 0) {
            iVar10 = -1;
          }
          else {
            iVar10 = 1;
          }
        }
        else {
          iVar10 = 1;
        }
        iVar3 = *(int *)(iVar7 + 0x104);
        if (iVar6 < 0) {
          iVar6 = -iVar6;
          iVar10 = -iVar10;
        }
        while( true ) {
          if (iVar10 == 1) {
            if (iVar3 < iVar2) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
          }
          else {
            bVar1 = iVar2 < iVar3;
          }
          if (!bVar1) break;
          tabRect((int)&local_80);
          if (iVar8 == 0) {
            iVar4 = local_80;
            iVar5 = local_78;
          }
          else {
            iVar4 = local_7c;
            iVar5 = local_74;
          }
          iVar3 = iVar3 + iVar10;
          if (((iVar5 - iVar4) + 1) / 2 < iVar6) {
            FUN_418f9422(iVar7,iVar3,*(undefined4 *)(iVar7 + 0x104));
          }
        }
      }
      FUN_418f83c0(iVar7,*(undefined4 *)(iVar7 + 0x104));
      QWidget::update((QWidget *)this);
    }
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    QStyleOptionTabBarBase::QStyleOptionTabBarBase((QStyleOptionTabBarBase *)&local_80);
    QStyleOption::init((QStyleOption *)&local_80,(QWidget *)this);
    local_2c = *(undefined1 *)(iVar7 + 0x153);
    QStyleOption::~QStyleOption((QStyleOption *)&local_80);
    return;
  }
LAB_418fa2f2:
  param_1[10] = (QMouseEvent)((byte)param_1[10] & 0xfb);
  return;
}
