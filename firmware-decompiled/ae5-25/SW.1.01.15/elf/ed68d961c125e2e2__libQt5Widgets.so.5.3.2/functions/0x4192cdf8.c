// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QHeaderView::mouseMoveEvent、FUN_4187385a、FUN_4192c814、FUN_418739be、sectionResizeMode，操作全局量 LAB_4192cfae，按多分支选择处理路径，读写参数对象字段。
// 名称：mouseMoveEvent
// 地址：0x4192cdf8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::mouseMoveEvent(QMouseEvent*) */

void __thiscall QHeaderView::mouseMoveEvent(QHeaderView *this,QMouseEvent *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QObject *pQVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  QHeaderView *pQStack_20;
  QMouseEvent *pQStack_1c;

  iVar10 = *(int *)(this + 4);
  pQStack_20 = this;
  pQStack_1c = param_1;
  iVar2 = FUN_4187385a();
  if (iVar2 < 0) {
    return;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    *(undefined4 *)(iVar10 + 0x29c) = 0;
    *(undefined4 *)(iVar10 + 0x2f0) = 0xffffffff;
switchD_4192ce60_caseD_0:
    iVar2 = FUN_4192c814(iVar10,iVar2);
    iVar3 = FUN_418739be(this,0x26);
    if ((iVar2 == -1) || (iVar2 = sectionResizeMode(this,iVar2), iVar2 != 0)) {
      if (iVar3 != 0) {
        QWidget::unsetCursor();
      }
    }
    else if (iVar3 == 0) {
      if (*(int *)(iVar10 + 0x2a4) == 1) {
        uVar7 = 0xc;
      }
      else {
        uVar7 = 0xb;
      }
      QCursor::QCursor((QCursor *)&pQStack_20,uVar7);
      QWidget::setCursor((QCursor *)this);
      QCursor::~QCursor((QCursor *)&pQStack_20);
    }
  }
  else {
    switch(*(undefined4 *)(iVar10 + 0x29c)) {
    case 0:
      goto switchD_4192ce60_caseD_0;
    case 1:
      if (*(char *)(iVar10 + 0x301) == '\0') {
        iVar3 = FUN_4192ed3e(iVar10);
        if (iVar3 == 0) {
          iVar3 = iVar2 - *(int *)(iVar10 + 0x2e0);
        }
        else {
          iVar3 = *(int *)(iVar10 + 0x2e0) - iVar2;
        }
        iVar4 = minimumSectionSize();
        iVar3 = iVar3 + *(int *)(iVar10 + 0x2e4);
        iVar5 = maximumSectionSize(this);
        if (iVar5 <= iVar3) {
          iVar3 = iVar5;
        }
        if (iVar3 < iVar4) {
          iVar3 = iVar4;
        }
        resizeSection(this,*(int *)(iVar10 + 0x2e8),iVar3);
      }
      else {
        iVar3 = FUN_4192ed3e(iVar10);
        if (iVar3 == 0) {
          iVar3 = iVar2 - *(int *)(iVar10 + 0x2dc);
        }
        else {
          iVar3 = *(int *)(iVar10 + 0x2dc) - iVar2;
        }
        uVar7 = visualIndex(this,*(int *)(iVar10 + 0x2e8));
        uVar11 = FUN_4192ad86(iVar10,uVar7);
        FUN_4192ba7c(iVar10,(int)((ulonglong)uVar11 >> 0x20),(int)uVar11 + iVar3);
      }
      *(int *)(iVar10 + 0x2dc) = iVar2;
      break;
    case 2:
      FUN_4187399e(&pQStack_20,param_1 + 0x14);
      iVar3 = FUN_41924a06(iVar10,&pQStack_20);
      if (iVar3 != 0) {
        if (*(int *)(iVar10 + 0x274) == 0) {
          pQVar6 = (QObject *)0x96;
        }
        else {
          pQVar6 = (QObject *)0x32;
        }
        QBasicTimer::start(iVar10 + 0x23c,pQVar6);
        *(undefined4 *)(iVar10 + 0x244) = 0;
      }
      uVar8 = iVar2 - *(int *)(iVar10 + 0x2e0);
      uVar1 = (int)uVar8 >> 0x1f;
      iVar3 = QApplication::startDragDistance();
      if (((int)((uVar8 ^ uVar1) - uVar1) < iVar3) &&
         (iVar3 = FUN_418739be(*(undefined4 *)(iVar10 + 0x324),0x10), iVar3 != 0)) {
        return;
      }
      iVar3 = visualIndexAt(this,iVar2);
      if (iVar3 == -1) {
        return;
      }
      if (((iVar3 == 0) && (iVar4 = logicalIndex(this,0), iVar4 == 0)) &&
         (*(char *)(iVar10 + 0x303) == '\0')) {
        return;
      }
      iVar4 = FUN_4192ada8(iVar10,iVar3);
      iVar9 = *(int *)(iVar10 + 0x2a0);
      iVar5 = FUN_4192ad86(iVar10,iVar3);
      iVar5 = (iVar4 - iVar9) + iVar5 / 2;
      iVar4 = visualIndex(this,*(int *)(iVar10 + 0x2e8));
      if (iVar3 < iVar4) {
        if (iVar5 <= iVar2) {
          iVar3 = iVar3 + 1;
        }
LAB_4192cfae:
        uVar7 = FUN_4192ed5a(iVar10,iVar3);
        *(undefined4 *)(iVar10 + 0x2ec) = uVar7;
      }
      else {
        if (iVar4 < iVar3) {
          if (iVar2 <= iVar5) {
            iVar3 = iVar3 + -1;
          }
          goto LAB_4192cfae;
        }
        *(undefined4 *)(iVar10 + 0x2ec) = *(undefined4 *)(iVar10 + 0x2e8);
      }
      FUN_4192ac44(iVar10,*(undefined4 *)(iVar10 + 0x2e8),iVar2);
      break;
    case 3:
      iVar2 = logicalIndexAt(this,iVar2);
      iVar3 = *(int *)(iVar10 + 0x2f0);
      if (iVar3 != iVar2) {
        if (iVar3 != -1) {
          updateSection(this,iVar3);
        }
        *(int *)(iVar10 + 0x2f0) = iVar2;
        if ((*(char *)(iVar10 + 0x2fe) != '\0') && (iVar2 != -1)) {
          sectionEntered(this,iVar2);
          updateSection(this,*(int *)(iVar10 + 0x2f0));
        }
      }
    }
  }
  return;
}
