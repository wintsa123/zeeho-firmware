// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e8a0、QMenuBar::hovered、QObject::sender、QMetaObject::cast、QAccessible::isActive，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_418ef424
// 地址：0x418ef424
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ef424(QMenuBar *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  QMenuBar *this;
  QAction *pQVar7;
  QWidget *this_00;
  QAction *local_24;
  code *local_20;
  undefined4 local_1c;
  QMenuBar *local_18;
  undefined **local_14;
  int iStack_10;

  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar6 = (undefined4 *)*param_4;
      if (((param_3 == 0) || (param_3 == 1)) && (*(int *)param_4[1] == 0)) {
        uVar4 = FUN_4186e8a0();
        *puVar6 = uVar4;
      }
      else {
        *puVar6 = 0xffffffff;
      }
    }
    else if (param_2 == 10) {
      puVar6 = (undefined4 *)*param_4;
      puVar5 = (undefined4 *)param_4[1];
      if (((code *)*puVar5 == QMenuBar::triggered) && (puVar5[1] == 0)) {
        *puVar6 = 0;
      }
      if (((code *)*puVar5 == QMenuBar::hovered) && (puVar5[1] == 0)) {
        *puVar6 = 1;
      }
    }
switchD_418ef432_default:
    return;
  }
  switch(param_3) {
  case 0:
    pQVar7 = *(QAction **)param_4[1];
    break;
  case 1:
    QMenuBar::hovered(param_1,*(QAction **)param_4[1]);
    return;
  case 2:
                    /* WARNING: Could not recover jumptable at 0x418ef462. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1 + 0x34))(param_1,*(undefined1 *)param_4[1]);
    return;
  case 3:
    local_18 = *(QMenuBar **)(param_1 + 4);
    param_1 = *(QMenuBar **)((int)local_18 + 4);
    local_14 = (undefined **)param_2;
    iStack_10 = param_3;
    QObject::sender();
    local_14 = &QAction::staticMetaObject;
    pQVar7 = (QAction *)QMetaObject::cast((QObject *)&QAction::staticMetaObject);
    if (pQVar7 == (QAction *)0x0) {
      return;
    }
    break;
  case 4:
    iVar3 = *(int *)(param_1 + 4);
    this = *(QMenuBar **)(iVar3 + 4);
    QObject::sender();
    local_24 = (QAction *)QMetaObject::cast((QObject *)&QAction::staticMetaObject);
    if (local_24 != (QAction *)0x0) {
      QMenuBar::hovered(this,local_24);
      iVar1 = QAccessible::isActive();
      if (iVar1 != 0) {
        local_14 = (undefined **)FUN_4188ac96(iVar3 + 0xe4,&local_24,0);
        local_20 = QFont::QFont;
        local_1c = 0x8005;
        local_18 = this;
        QAccessible::updateAccessibility((QAccessibleEvent *)&local_20);
      }
    }
    return;
  case 5:
    local_14 = *(undefined ***)param_4[1];
    iVar3 = *(int *)(param_1 + 4);
    this_00 = *(QWidget **)(iVar3 + 4);
    local_18 = (QMenuBar *)iVar3;
    puVar6 = (undefined4 *)FUN_418ec7fc(iVar3 + 0xe4);
    pQVar7 = (QAction *)*puVar6;
    FUN_418ee438(iVar3,pQVar7,1);
    if (pQVar7 != (QAction *)0x0) {
      iVar1 = QAction::menu(pQVar7);
      if (iVar1 == 0) {
        FUN_418ed1a2(iVar3,pQVar7,0);
        QBasicTimer::start(iVar3 + 0x164,(QObject *)0x64);
        return;
      }
      piVar2 = (int *)QWidget::style(this_00);
      local_18 = (QMenuBar *)0x0;
      iVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,0x12,0,this_00);
      if (iVar1 != 0) {
        FUN_418ee9e4(iVar3,1);
        return;
      }
    }
    return;
  case 6:
    FUN_418ef25e(*(undefined4 *)(param_1 + 4));
    return;
  default:
    goto switchD_418ef432_default;
  }
  QMenuBar::triggered(param_1,pQVar7);
  return;
}
