// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QIcon::QIcon、QIcon::isNull、QApplication::style、QIcon::~QIcon，操作全局量 LAB_419516aa，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41951618
// 地址：0x41951618
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QIcon * FUN_41951618(QIcon *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  QIcon *pQVar5;
  undefined4 local_1c;

  local_1c = param_4;
  if (param_3 < 0x27) {
    if (param_3 < 0xd) {
switchD_41951632_caseD_13:
      QIcon::QIcon(param_1);
      return param_1;
    }
    switch(param_3) {
    case 0xd:
      pQVar5 = (QIcon *)(param_2 + 0x34);
      iVar1 = QIcon::isNull();
      if (iVar1 == 0) goto LAB_419516aa;
      piVar3 = (int *)QApplication::style();
      (**(code **)(*piVar3 + 0x80))(&local_1c,piVar3,0xd,0,0);
      uVar4 = *(undefined4 *)(param_2 + 0x34);
      *(undefined4 *)(param_2 + 0x34) = local_1c;
      break;
    case 0xe:
      pQVar5 = (QIcon *)(param_2 + 0x38);
      iVar1 = QIcon::isNull();
      if (iVar1 == 0) goto LAB_419516aa;
      piVar3 = (int *)QApplication::style();
      (**(code **)(*piVar3 + 0x80))(&local_1c,piVar3,0xe,0,0);
      uVar4 = *(undefined4 *)(param_2 + 0x38);
      *(undefined4 *)(param_2 + 0x38) = local_1c;
      break;
    case 0xf:
      pQVar5 = (QIcon *)(param_2 + 0x30);
      iVar1 = QIcon::isNull();
      if (iVar1 == 0) goto LAB_419516aa;
      piVar3 = (int *)QApplication::style();
      (**(code **)(*piVar3 + 0x80))(&local_1c,piVar3,0xf,0,0);
      uVar4 = *(undefined4 *)(param_2 + 0x30);
      *(undefined4 *)(param_2 + 0x30) = local_1c;
      break;
    case 0x10:
      pQVar5 = (QIcon *)(param_2 + 0x20);
      iVar1 = QIcon::isNull();
      if (iVar1 == 0) goto LAB_419516aa;
      piVar3 = (int *)QApplication::style();
      (**(code **)(*piVar3 + 0x80))(&local_1c,piVar3,0x10,0,0);
      uVar4 = *(undefined4 *)(param_2 + 0x20);
      *(undefined4 *)(param_2 + 0x20) = local_1c;
      break;
    case 0x11:
      pQVar5 = (QIcon *)(param_2 + 0x1c);
      iVar1 = QIcon::isNull();
      if (iVar1 == 0) goto LAB_419516aa;
      piVar3 = (int *)QApplication::style();
      (**(code **)(*piVar3 + 0x80))(&local_1c,piVar3,0x11,0,0);
      uVar4 = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(param_2 + 0x1c) = local_1c;
      break;
    case 0x12:
      pQVar5 = (QIcon *)(param_2 + 0x24);
      iVar1 = QIcon::isNull();
      if (iVar1 == 0) goto LAB_419516aa;
      piVar3 = (int *)QApplication::style();
      (**(code **)(*piVar3 + 0x80))(&local_1c,piVar3,0x12,0,0);
      uVar4 = *(undefined4 *)(param_2 + 0x24);
      *(undefined4 *)(param_2 + 0x24) = local_1c;
      break;
    default:
      goto switchD_41951632_caseD_13;
    case 0x14:
      pQVar5 = (QIcon *)(param_2 + 0x2c);
      iVar1 = QIcon::isNull();
      if (iVar1 == 0) goto LAB_419516aa;
      piVar3 = (int *)QApplication::style();
      (**(code **)(*piVar3 + 0x80))(&local_1c,piVar3,0x14,0,0);
      uVar4 = *(undefined4 *)(param_2 + 0x2c);
      *(undefined4 *)(param_2 + 0x2c) = local_1c;
      break;
    case 0x17:
      pQVar5 = (QIcon *)(param_2 + 0x18);
      iVar1 = QIcon::isNull();
      if (iVar1 == 0) goto LAB_419516aa;
      piVar3 = (int *)QApplication::style();
      (**(code **)(*piVar3 + 0x80))(&local_1c,piVar3,0x17,0,0);
      uVar4 = *(undefined4 *)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x18) = local_1c;
      break;
    case 0x19:
      pQVar5 = (QIcon *)(param_2 + 0xc);
      iVar1 = QIcon::isNull();
      if (iVar1 == 0) goto LAB_419516aa;
      piVar3 = (int *)QApplication::style();
      (**(code **)(*piVar3 + 0x80))(&local_1c,piVar3,0x19,0,0);
      uVar4 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_2 + 0xc) = local_1c;
      break;
    case 0x1a:
      pQVar5 = (QIcon *)(param_2 + 0x10);
      iVar1 = QIcon::isNull();
      if (iVar1 == 0) goto LAB_419516aa;
      piVar3 = (int *)QApplication::style();
      (**(code **)(*piVar3 + 0x80))(&local_1c,piVar3,0x1a,0,0);
      uVar4 = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)(param_2 + 0x10) = local_1c;
      break;
    case 0x26:
      pQVar5 = (QIcon *)(param_2 + 0x14);
      iVar1 = QIcon::isNull();
      if (iVar1 == 0) goto LAB_419516aa;
      piVar3 = (int *)QApplication::style();
      (**(code **)(*piVar3 + 0x80))(&local_1c,piVar3,0x26,0,0);
      uVar4 = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)(param_2 + 0x14) = local_1c;
    }
  }
  else {
    if (param_3 != 0x38) goto switchD_41951632_caseD_13;
    pQVar5 = (QIcon *)(param_2 + 0x40);
    iVar1 = param_2;
    iVar2 = QIcon::isNull();
    if (iVar2 == 0) goto LAB_419516aa;
    piVar3 = (int *)QApplication::style();
    (**(code **)(*piVar3 + 0x80))(&local_1c,piVar3,0x38,0,0,iVar1,param_3);
    uVar4 = *(undefined4 *)(param_2 + 0x40);
    *(undefined4 *)(param_2 + 0x40) = local_1c;
  }
  local_1c = uVar4;
  QIcon::~QIcon((QIcon *)&local_1c);
LAB_419516aa:
  QIcon::QIcon(param_1,pQVar5);
  return param_1;
}
