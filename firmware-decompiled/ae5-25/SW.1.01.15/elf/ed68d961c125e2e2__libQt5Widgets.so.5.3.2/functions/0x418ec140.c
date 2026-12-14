// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QMenu::mouseMoveEvent、QWidget::isVisible、FUN_418ebc8a、FUN_4187399e、QRect::contains，操作全局量 DAT_41a3a628，根据条件分支处理，读写参数对象字段。
// 名称：mouseMoveEvent
// 地址：0x418ec140
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::mouseMoveEvent(QMouseEvent*) */

void __thiscall QMenu::mouseMoveEvent(QMenu *this,QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;
  QAction *this_00;
  int *piVar3;
  undefined4 uVar4;
  QWidget *this_01;
  int iVar5;
  uint uVar6;
  QMouseEvent *pQVar7;
  undefined1 auStack_38 [8];
  uint local_30;
  uint uStack_2c;
  int local_28;
  int iStack_24;

  iVar5 = *(int *)(this + 4);
  iVar1 = QWidget::isVisible((QWidget *)this);
  if (iVar1 == 0) {
    return;
  }
  if ((int)((uint)*(byte *)(iVar5 + 0x120) << 0x1e) < 0) {
    return;
  }
  iVar2 = FUN_418ebc8a(iVar5,param_1);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = *(int *)(iVar5 + 0x124) + 1;
  *(int *)(iVar5 + 0x124) = iVar2;
  if (iVar2 == 0) {
    return;
  }
  pQVar7 = param_1 + 0x14;
  uVar6 = *(byte *)(iVar5 + 0x120) & 1;
  if ((*(byte *)(iVar5 + 0x120) & 1) == 0) {
    iVar1 = *(int *)(this + 0x14);
    local_28 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    iStack_24 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    local_30 = uVar6;
    uStack_2c = uVar6;
    FUN_4187399e(auStack_38,pQVar7);
    iVar1 = QRect::contains((QPoint *)&local_30,SUB41(auStack_38,0));
  }
  *(byte *)(iVar5 + 0x120) = *(byte *)(iVar5 + 0x120) & 0xfe | (byte)iVar1 & 1;
  FUN_4187399e((QPoint *)&local_30,pQVar7);
  this_00 = (QAction *)FUN_418e7fb4(iVar5,local_30,uStack_2c);
  if ((this_00 == (QAction *)0x0) || (iVar1 = QAction::isSeparator(this_00), iVar1 != 0)) {
    if (-1 < (int)((uint)*(byte *)(iVar5 + 0x120) << 0x1f)) {
      return;
    }
    if (*(int *)(iVar5 + 0x170) != 0) {
      return;
    }
    if ((*(int *)(iVar5 + 0x128) != 0) &&
       (((this_00 == (QAction *)0x0 || (iVar1 = QAction::isSeparator(this_00), iVar1 == 0)) &&
        (iVar1 = QAction::menu(*(QAction **)(iVar5 + 0x128)), iVar1 != 0)))) {
      this_01 = (QWidget *)QAction::menu(*(QAction **)(iVar5 + 0x128));
      iVar1 = QWidget::isVisible(this_01);
      if (iVar1 != 0) {
        return;
      }
    }
    uVar4 = 0xffffffff;
    this_00 = (QAction *)0x0;
  }
  else {
    if (*(int *)(param_1 + 0x30) != 0) {
      DAT_41a3a628 = this;
    }
    FUN_4187399e(auStack_38,pQVar7);
    iVar1 = QRegion::contains((QPoint *)(iVar5 + 0x178));
    if (iVar1 != 0) {
      if (*(QAction **)(iVar5 + 0x174) == this_00) {
        if (*(int *)(iVar5 + 0x170) != 0) {
          return;
        }
      }
      else if (*(int *)(iVar5 + 0x170) != 0) {
        QObject::killTimer((int)this);
        *(undefined4 *)(iVar5 + 0x170) = 0;
      }
      *(QAction **)(iVar5 + 0x174) = this_00;
      piVar3 = (int *)QWidget::style((QWidget *)this);
      iVar1 = (**(code **)(*piVar3 + 0x78))(piVar3,0x10,0,this,0);
      uVar4 = QObject::startTimer(this,iVar1 * 6,1);
      *(undefined4 *)(iVar5 + 0x170) = uVar4;
      return;
    }
    if (*(QAction **)(iVar5 + 0x128) == this_00) {
      return;
    }
    piVar3 = (int *)QWidget::style((QWidget *)this);
    uVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,0x10,0,this,0);
  }
  FUN_418ea630(iVar5,this_00,uVar4,1,0);
  return;
}
