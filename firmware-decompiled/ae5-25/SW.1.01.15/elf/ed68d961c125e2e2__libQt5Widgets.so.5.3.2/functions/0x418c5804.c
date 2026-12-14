// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPalette::QPalette、QWidget::palette、FUN_418739be、QWidget::isActiveWindow、QTextCharFormat::QTextCharFormat，操作全局量 LAB_418c5846，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c5804
// 地址：0x418c5804
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCharFormat * FUN_418c5804(QTextCharFormat *param_1,int param_2,int param_3,int param_4)

{
  QPalette *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QTextFormat *pQVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  bool bVar8;
  uint local_48;
  int iStack_44;
  QPalette aQStack_40 [8];
  QTextCharFormat aQStack_38 [8];
  QTextFormat aQStack_30 [12];

  QPalette::QPalette(aQStack_40);
  if (*(QWidget **)(param_2 + 0x4c) != (QWidget *)0x0) {
    pQVar1 = (QPalette *)QWidget::palette(*(QWidget **)(param_2 + 0x4c));
    QPalette::operator=(aQStack_40,pQVar1);
    iVar2 = FUN_418739be(*(undefined4 *)(param_2 + 0x4c),0);
    if (iVar2 != 0) {
      uVar6 = 1;
      goto LAB_418c5846;
    }
    iVar2 = QWidget::isActiveWindow(*(QWidget **)(param_2 + 0x4c));
    if (iVar2 == 0) {
      uVar6 = 2;
      goto LAB_418c5846;
    }
  }
  uVar6 = 0;
LAB_418c5846:
  QTextCharFormat::QTextCharFormat(param_1);
  QTextCharFormat::setFont((QFont *)param_1);
  cVar7 = *(char *)(param_2 + 0x38);
  if ((cVar7 == '\0') || (param_4 != 0)) {
    if (*(int *)(param_2 + 0x34) == 0) {
      cVar7 = '\0';
    }
    else if (param_3 == 0) {
      cVar7 = '\x01';
    }
    else {
      cVar7 = '\0';
    }
  }
  uVar3 = QPalette::brush(aQStack_40,uVar6);
  FUN_418c8100(param_1,uVar3);
  uVar3 = QPalette::brush(aQStack_40,uVar6,6);
  FUN_418c8124(param_1,uVar3);
  if (cVar7 != '\0') {
    QTextFormat::merge((QTextFormat *)param_1);
  }
  if ((*(int *)(param_2 + 8) <= param_4) && (param_4 <= *(int *)(param_2 + 8) + 6)) {
    local_48 = FUN_418c4494(param_2,param_4);
    iVar2 = FUN_418c834e(*(undefined4 *)(param_2 + 0x3c),&local_48);
    if (iVar2 != 0) {
      QTextCharFormat::QTextCharFormat(aQStack_38);
      iVar2 = FUN_418c834e(*(undefined4 *)(param_2 + 0x3c),&local_48);
      if (iVar2 == 0) {
        pQVar4 = (QTextFormat *)aQStack_38;
      }
      else {
        pQVar4 = (QTextFormat *)(iVar2 + 0x10);
      }
      QTextFormat::QTextFormat(aQStack_30,pQVar4);
      QTextFormat::merge((QTextFormat *)param_1);
      QTextFormat::~QTextFormat(aQStack_30);
      QTextFormat::~QTextFormat((QTextFormat *)aQStack_38);
    }
  }
  if (cVar7 == '\0') {
    FUN_418c4530(&local_48,param_2,param_3,param_4);
    QTextCharFormat::QTextCharFormat(aQStack_38);
    iVar2 = FUN_418c8374(*(undefined4 *)(param_2 + 0x40),&local_48);
    if (iVar2 == 0) {
      pQVar4 = (QTextFormat *)aQStack_38;
    }
    else {
      pQVar4 = (QTextFormat *)(iVar2 + 0x18);
    }
    QTextFormat::QTextFormat(aQStack_30,pQVar4);
    QTextFormat::merge((QTextFormat *)param_1);
    QTextFormat::~QTextFormat(aQStack_30);
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_38);
    iVar2 = *(int *)(param_2 + 0x1c);
    bVar8 = local_48 < *(uint *)(param_2 + 0x18);
    if (((int)((iStack_44 - iVar2) - (uint)bVar8) < 0 !=
         (SBORROW4(iStack_44,iVar2) != SBORROW4(iStack_44 - iVar2,(uint)bVar8))) ||
       (iVar2 = *(int *)(param_2 + 0x24), bVar8 = *(uint *)(param_2 + 0x20) < local_48,
       (int)((iVar2 - iStack_44) - (uint)bVar8) < 0 !=
       (SBORROW4(iVar2,iStack_44) != SBORROW4(iVar2 - iStack_44,(uint)bVar8)))) {
      uVar6 = QPalette::brush(aQStack_40,uVar6,10);
      FUN_418c8100(param_1,uVar6);
    }
    iVar5 = *(int *)(param_2 + 0x2c);
    iVar2 = QDate::month();
    if (iVar5 != iVar2) {
      uVar6 = QPalette::brush(aQStack_40,1,6);
      FUN_418c8124(param_1,uVar6);
    }
  }
  QPalette::~QPalette(aQStack_40);
  return param_1;
}
