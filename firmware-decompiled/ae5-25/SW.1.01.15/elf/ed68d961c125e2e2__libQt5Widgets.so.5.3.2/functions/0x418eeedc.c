// 功能：实现 actionEvent：处理相关业务逻辑；调用 QMenuBar::actionEvent、FUN_418ed370、FUN_418efafe、QWidget::actions、FUN_4188acdc，使用字符串 "2triggered()"，并访问全局量 LAB_418eef92，根据条件分支处理。
// 名称：actionEvent
// 地址：0x418eeedc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::actionEvent(QActionEvent*) */

void QMenuBar::actionEvent(QActionEvent *param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_r1;
  undefined4 in_r2;
  int iVar7;
  int in_r3;
  int iVar8;
  int iVar9;
  code *pcVar10;
  int local_24;

  iVar9 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(iVar9 + 0x168);
  *(byte *)(iVar9 + 0x100) = *(byte *)(iVar9 + 0x100) | 1;
  if (piVar2 == (int *)0x0) goto LAB_418eef92;
  sVar1 = *(short *)(in_r1 + 8);
  local_24 = in_r3;
  if (sVar1 == 0x72) {
    piVar2 = (int *)FUN_418ed370(*(undefined4 *)(in_r1 + 0xc));
    if (piVar2 == (int *)0x0) goto LAB_418eef92;
    iVar3 = FUN_418efafe(iVar9,*(undefined4 *)(in_r1 + 0xc));
    do {
      iVar3 = iVar3 + 1;
      QWidget::actions();
      iVar7 = *(int *)(local_24 + 8);
      iVar8 = *(int *)(local_24 + 0xc);
      FUN_4188acdc(&local_24);
      if (iVar8 - iVar7 <= iVar3) {
        iVar7 = 0;
        break;
      }
      QWidget::actions();
      puVar4 = (undefined4 *)FUN_418ec7fc(&local_24,iVar3);
      iVar7 = FUN_418ed370(*puVar4);
      FUN_4188acdc(&local_24);
    } while (iVar7 == 0);
    (**(code **)(*piVar2 + 0x40))(piVar2,*(undefined4 *)(in_r1 + 0xc));
    pcVar10 = *(code **)(*piVar2 + 0x48);
    QAction::text();
    (*pcVar10)(piVar2,&local_24);
    FUN_4186e0ca(&local_24);
    piVar5 = *(int **)(iVar9 + 0x168);
    pcVar10 = *(code **)(*piVar5 + 0x30);
LAB_418eef90:
    (*pcVar10)(piVar5,piVar2,iVar7);
  }
  else {
    if (sVar1 == 0x73) {
      piVar5 = (int *)FUN_418ed370(*(undefined4 *)(in_r1 + 0xc));
      if (piVar5 == (int *)0x0) goto LAB_418eef92;
      piVar2 = *(int **)(iVar9 + 0x168);
      pcVar10 = *(code **)(*piVar2 + 0x34);
    }
    else {
      if (sVar1 != 0x71) goto LAB_418eef92;
      piVar5 = (int *)(**(code **)(*piVar2 + 0x40))
                                (piVar2,*(undefined4 *)(in_r1 + 0xc),in_r2,
                                 *(code **)(*piVar2 + 0x40),param_1);
      piVar2 = (int *)FUN_418ed370(*(undefined4 *)(in_r1 + 0xc));
      if (piVar5 != piVar2) {
        if (piVar5 != (int *)0x0) {
          (**(code **)(**(int **)(iVar9 + 0x168) + 0x34))(*(int **)(iVar9 + 0x168),piVar5);
        }
        if (piVar2 == (int *)0x0) goto LAB_418eef92;
        (**(code **)(*piVar2 + 0x40))(piVar2,*(undefined4 *)(in_r1 + 0xc));
        iVar3 = FUN_418efafe(iVar9,*(undefined4 *)(in_r1 + 0xc));
        do {
          iVar3 = iVar3 + 1;
          QWidget::actions();
          iVar7 = *(int *)(local_24 + 8);
          iVar8 = *(int *)(local_24 + 0xc);
          FUN_4188acdc(&local_24);
          if (iVar8 - iVar7 <= iVar3) {
            iVar7 = 0;
            break;
          }
          QWidget::actions();
          puVar4 = (undefined4 *)FUN_418ec7fc(&local_24,iVar3);
          iVar7 = FUN_418ed370(*puVar4);
          FUN_4188acdc(&local_24);
        } while (iVar7 == 0);
        piVar5 = *(int **)(iVar9 + 0x168);
        pcVar10 = *(code **)(*piVar5 + 0x30);
        goto LAB_418eef90;
      }
      if (piVar5 == (int *)0x0) goto LAB_418eef92;
      pcVar10 = *(code **)(*piVar5 + 0x48);
      QAction::text();
      (*pcVar10)(piVar5,&local_24);
      FUN_4186e0ca(&local_24);
      pcVar10 = *(code **)(*piVar5 + 0x54);
      uVar6 = QAction::isVisible(*(QAction **)(in_r1 + 0xc));
      (*pcVar10)(piVar5,uVar6);
      pcVar10 = *(code **)(*piVar5 + 0x50);
      uVar6 = QAction::isEnabled(*(QAction **)(in_r1 + 0xc));
      (*pcVar10)(piVar5,uVar6);
      piVar2 = *(int **)(iVar9 + 0x168);
      pcVar10 = *(code **)(*piVar2 + 0x38);
    }
    (*pcVar10)(piVar2,piVar5);
  }
LAB_418eef92:
  if (*(short *)(in_r1 + 8) == 0x72) {
    QObject::connect((Connection *)&local_24,*(undefined4 *)(in_r1 + 0xc),"2triggered()",param_1,
                     "1_q_actionTriggered()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    QObject::connect((Connection *)&local_24,*(undefined4 *)(in_r1 + 0xc),"2hovered()",param_1,
                     "1_q_actionHovered()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_24);
  }
  else if (*(short *)(in_r1 + 8) == 0x73) {
    QObject::disconnect(*(QObject **)(in_r1 + 0xc),(char *)0x0,(QObject *)param_1,(char *)0x0);
  }
  iVar3 = QWidget::isVisible((QWidget *)param_1);
  if (iVar3 != 0) {
    FUN_418eddca(iVar9);
    QWidget::update((QWidget *)param_1);
  }
  return;
}
