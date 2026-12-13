// 功能：QPaintEngineEx：绘制 PixmapFragments。
// 名称：drawPixmapFragments
// 地址：0x41b7aeb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::drawPixmapFragments(QPainter::PixmapFragment const*, int, QPixmap const&,
   QFlags<QPainter::PixmapFragmentHint>) */

void QPaintEngineEx::drawPixmapFragments(int *param_1,float *param_2,int param_3,QPixmap *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  QTransform aQStack_88 [44];
  QTransform aQStack_5c [48];

  iVar2 = QPixmap::isNull(param_4);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    fVar4 = *(float *)(iVar2 + 0xe0);
    FUN_41aee078(aQStack_88,iVar2 + 0x68);
    for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
      FUN_41aee078(aQStack_5c,aQStack_88);
      QTransform::translate(aQStack_5c,*param_2,param_2[1]);
      QTransform::rotate((QTransform *)param_2[8],aQStack_5c,2);
      iVar3 = param_1[1];
      if (iVar3 == 0) {
        fRam000000e4 = fVar4 * param_2[9];
        goto LAB_41b7afd2;
      }
      *(float *)(iVar3 + 0xe0) = fVar4 * param_2[9];
      QTransform::operator=((QTransform *)(iVar3 + 0x68),aQStack_5c);
      (**(code **)(*param_1 + 0x88))(param_1);
      (**(code **)(*param_1 + 0x94))(param_1);
      local_a0 = param_2[4];
      local_a4 = param_2[3];
      local_a8 = param_2[2];
      local_9c = param_2[5];
      local_90 = local_a0 * param_2[6];
      local_8c = local_9c * param_2[7];
      local_98 = local_90 * -0.5;
      local_94 = local_8c * -0.5;
      (**(code **)(*param_1 + 0x40))(param_1,&local_98,param_4,&local_a8);
      param_2 = param_2 + 10;
    }
    iVar2 = param_1[1];
    if (iVar2 != 0) {
      *(float *)(iVar2 + 0xe0) = fVar4;
      QTransform::operator=((QTransform *)(iVar2 + 0x68),aQStack_88);
      (**(code **)(*param_1 + 0x88))(param_1);
      (**(code **)(*param_1 + 0x94))(param_1);
      return;
    }
    fRam000000e4 = fVar4;
  }
LAB_41b7afd2:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x41b7afd2);
  (*pcVar1)();
}
