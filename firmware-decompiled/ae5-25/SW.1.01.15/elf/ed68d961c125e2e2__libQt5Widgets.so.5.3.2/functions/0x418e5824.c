// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLayout::QLayout、FUN_418e4a86、FUN_419088f4、operator_new、QRubberBand::QRubberBand，使用字符串 "qt_rubberband"，并访问全局量 PTR_LAB_4199492c_1_41a31c08，根据条件分支处理。
// 名称：FUN_418e5824
// 地址：0x418e5824
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QLayout * FUN_418e5824(QLayout *param_1,QWidget *param_2,int param_3)

{
  QRubberBand *pQVar1;
  int *piVar2;
  undefined4 uVar3;
  QWidget *pQVar4;
  QString *pQVar5;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 *local_30;
  undefined4 *puStack_2c;
  undefined4 local_28;
  char *local_24;

  pQVar4 = param_2;
  if (param_3 != 0) {
    pQVar4 = (QWidget *)0x0;
  }
  QLayout::QLayout(param_1,pQVar4);
  *(undefined ***)param_1 = &PTR_LAB_4199492c_1_41a31c08;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418e56e8_1_41a31c7c;
  FUN_418e4a86(param_1 + 0x10,param_2);
  FUN_418e4a86(param_1 + 0x1d0,param_2);
  *(undefined4 *)(param_1 + 0x390) = 5;
  *(undefined4 *)(param_1 + 0x394) = 0;
  param_1[0x398] = (QLayout)0x0;
  *(undefined4 **)(param_1 + 0x39c) = &QHashData::shared_null;
  param_1[0x3a4] = (QLayout)0x0;
  *(undefined4 *)(param_1 + 0x3cc) = 0;
  *(undefined4 *)(param_1 + 0x3d0) = 0;
  *(undefined4 **)(param_1 + 0x3a8) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x3ac) = &QListData::shared_null;
  *(undefined4 *)(param_1 + 0x3c4) = 0;
  *(undefined4 **)(param_1 + 0x3c8) = &QListData::shared_null;
  *(undefined4 *)(param_1 + 0x3d4) = 0;
  *(undefined4 *)(param_1 + 0x3d8) = 0;
  *(undefined4 *)(param_1 + 0x3dc) = 0;
  *(undefined4 **)(param_1 + 0x3a0) = &QListData::shared_null;
  *(undefined4 *)(param_1 + 0x3e0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3e4) = 0xffffffff;
  *(undefined4 *)(param_1 + 1000) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3ec) = 0xffffffff;
  FUN_419088f4(param_1 + 0x3f0,param_1);
  *(undefined4 *)(param_1 + 0x404) = 0;
  *(undefined4 *)(param_1 + 0x408) = 0;
  *(undefined4 *)(param_1 + 0x414) = 0;
  *(undefined4 **)(param_1 + 0x400) = &QListData::shared_null;
  *(undefined4 *)(param_1 + 0x40c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x410) = 0xffffffff;
  pQVar1 = operator_new(0x18);
  QRubberBand::QRubberBand(pQVar1,1,param_2);
  *(QRubberBand **)(param_1 + 0x418) = pQVar1;
  if (param_3 != 0) {
    QObject::setParent((QObject *)param_1);
  }
  piVar2 = (int *)QWidget::style(param_2);
  uVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x10,0,param_2);
  *(undefined4 *)(param_1 + 0x3b4) = 1;
  *(undefined4 *)(param_1 + 0x3b8) = 1;
  *(undefined4 *)(param_1 + 0x3bc) = 1;
  *(undefined4 *)(param_1 + 0x3c0) = 1;
  pQVar5 = *(QString **)(param_1 + 0x418);
  *(undefined4 *)(param_1 + 0x3b0) = uVar3;
  local_28 = QString::fromLatin1_helper("qt_rubberband",0xd);
  QObject::setObjectName(pQVar5);
  FUN_4186e0ca(&local_28);
  QWidget::hide(*(QWidget **)(param_1 + 0x418));
  *(undefined4 *)(param_1 + 0x414) = 0;
  QObject::objectName();
  local_28 = 7;
  local_24 = "_layout";
  local_30 = auStack_34;
  puStack_2c = &local_28;
  FUN_4188b036(auStack_38,&local_30);
  QObject::setObjectName((QString *)param_1);
  FUN_4186e0ca(auStack_38);
  FUN_4186e0ca(auStack_34);
  return param_1;
}
