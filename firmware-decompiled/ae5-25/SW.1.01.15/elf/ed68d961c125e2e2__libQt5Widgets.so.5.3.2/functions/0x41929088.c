// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::QPixmap、QColor::QColor、QPixmap::fill、QPainter::QPainter、FUN_41924586，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41929088
// 地址：0x41929088
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41929088(QPixmap *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_cc;
  QPainter aQStack_c8 [4];
  QPixmap aQStack_c4 [24];
  int local_ac;
  int iStack_a8;
  uint local_a4;
  int local_9c;
  int iStack_98;
  int local_94;
  int iStack_90;

  (**(code **)(*param_2 + 0x48))(&local_cc);
  if (*(int *)(local_cc + 0xc) == *(int *)(local_cc + 8)) {
    QPixmap::QPixmap(param_1);
  }
  else {
    local_ac = (param_4[2] - *param_4) + 1;
    iVar1 = 0;
    iStack_a8 = (param_4[3] - param_4[1]) + 1;
    QPixmap::QPixmap(aQStack_c4,(QSize *)&local_ac);
    QColor::QColor((QColor *)&local_ac,0x13);
    QPixmap::fill((QColor *)aQStack_c4);
    QPainter::QPainter(aQStack_c8,(QPaintDevice *)aQStack_c4);
    FUN_41924586((QSize *)&local_ac,param_2);
    local_a4 = local_a4 | 0x8000;
    while( true ) {
      if (*(int *)(local_cc + 0xc) - *(int *)(local_cc + 8) <= iVar1) break;
      iVar2 = *(int *)(local_cc + 8) + iVar1;
      iVar1 = iVar1 + 1;
      piVar3 = *(int **)(local_cc + iVar2 * 4 + 0x10);
      local_94 = piVar3[2] - *param_4;
      iStack_98 = piVar3[1] - param_4[1];
      piVar4 = piVar3 + 4;
      iStack_90 = piVar3[3] - param_4[1];
      local_9c = *piVar3 - *param_4;
      (**(code **)(*param_2 + 0x4c))(param_2,(QSize *)&local_ac,piVar4);
      piVar3 = (int *)FUN_419299d2(param_2,piVar4);
      (**(code **)(*piVar3 + 0x30))(piVar3,aQStack_c8,(QSize *)&local_ac,piVar4);
    }
    QPixmap::QPixmap(param_1,aQStack_c4);
    FUN_418a7cdc((QSize *)&local_ac);
    QPainter::~QPainter(aQStack_c8);
    QPixmap::~QPixmap(aQStack_c4);
  }
  iVar1 = FUN_4186e0b6(local_cc);
  if (iVar1 == 0) {
    FUN_41923c7c(local_cc);
  }
  return param_1;
}
