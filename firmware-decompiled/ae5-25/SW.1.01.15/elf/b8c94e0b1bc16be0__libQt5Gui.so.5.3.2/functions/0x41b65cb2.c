// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad8038、VectorSignedToFloat、QBrush::QBrush、QBrush::~QBrush、QColor::light，操作全局量 LAB_41b65ef2、LAB_41b65fc2，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41b65cb2
// 地址：0x41b65cb2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b65cb2(float param_1,float param_2,float param_3,float param_4,QPainter *param_5,
                 float *param_6,float *param_7,uint param_8,int param_9,QBrush *param_10)

{
  undefined4 uVar1;
  QPen *this;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;

  if ((param_8 & 0xfffffffd) == 0) {
    fVar8 = param_4 - param_2;
  }
  else {
    fVar8 = param_3 - param_1;
  }
  if (param_9 != 5) {
    if (param_9 - 8U < 2) {
      if (param_9 == 8) {
        uVar3 = 0xb;
        uVar4 = 10;
      }
      else {
        uVar3 = 10;
        uVar4 = 0xb;
      }
      uVar1 = FUN_41ad8038(fVar8 * 0.5);
      fVar5 = param_2;
      fVar9 = param_3;
      fVar7 = param_4;
      switch(param_8) {
      case 0:
        fVar5 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        fVar5 = fVar5 + param_2;
        QBrush::QBrush((QBrush *)&local_58,param_10);
        FUN_41b65cb2(param_1,param_2,param_3,fVar5,param_5,param_6,param_7,0,uVar4,
                     (QBrush *)&local_58);
        QBrush::~QBrush((QBrush *)&local_58);
        QBrush::QBrush((QBrush *)&local_58,param_10);
        uVar4 = 0;
        goto LAB_41b65ef2;
      case 1:
        fVar9 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        QBrush::QBrush((QBrush *)&local_58,param_10);
        FUN_41b65cb2(fVar9 + param_1,param_2,param_3,param_4,param_5,param_6,param_7,1,uVar4,
                     (QBrush *)&local_58);
        QBrush::~QBrush((QBrush *)&local_58);
        fVar9 = param_3 - fVar9;
        QBrush::QBrush((QBrush *)&local_58,param_10);
        uVar4 = 1;
        break;
      case 2:
        fVar7 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        QBrush::QBrush((QBrush *)&local_58,param_10);
        FUN_41b65cb2(param_1,fVar7 + param_2,param_3,param_4,param_5,param_6,param_7,2,uVar4,
                     (QBrush *)&local_58);
        QBrush::~QBrush((QBrush *)&local_58);
        QBrush::QBrush((QBrush *)&local_58,param_10);
        uVar4 = 2;
        fVar7 = param_4 - fVar7;
        break;
      case 3:
        fVar6 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        QBrush::QBrush((QBrush *)&local_58,param_10);
        FUN_41b65cb2(param_1,param_2,fVar6 + param_1,param_4,param_5,param_6,param_7,3,uVar4,
                     (QBrush *)&local_58);
        QBrush::~QBrush((QBrush *)&local_58);
        QBrush::QBrush((QBrush *)&local_58,param_10);
        uVar4 = 3;
        fVar6 = fVar6 + param_1;
        goto LAB_41b65fc2;
      default:
        goto switchD_41b65e8a_default;
      }
LAB_41b65ef2:
      fVar6 = param_1;
LAB_41b65fc2:
      this = (QPen *)&local_58;
      FUN_41b65cb2(fVar6,fVar5,fVar9,fVar7,param_5,param_6,param_7,uVar4,uVar3,this);
LAB_41b65fca:
      QBrush::~QBrush((QBrush *)this);
    }
    else {
      if (param_9 == 0xb) {
        if ((param_8 != 0) && (param_8 != 3)) goto switchD_41b65e8a_default;
LAB_41b66044:
        QColor::light((int)&local_58);
        QBrush::QBrush((QBrush *)&local_5c,&local_58,1);
        uVar3 = *(undefined4 *)param_10;
        *(undefined4 *)param_10 = local_5c;
        this = (QPen *)&local_5c;
        local_5c = uVar3;
        goto LAB_41b65fca;
      }
      if ((param_9 == 10) && (param_8 - 1 < 2)) goto LAB_41b66044;
    }
switchD_41b65e8a_default:
    QPainter::save(param_5);
    fVar9 = fVar8 * 0.5;
    QPainter::setBrush(param_5,0);
    FUN_41b65c04(fVar8,(QPen *)&local_5c,param_10,param_9);
    QPen::setCapStyle((QPen *)&local_5c,0x10);
    QPainter::setPen(param_5,(QPen *)&local_5c);
    switch(param_8) {
    case 0:
      iVar2 = FUN_41b67062(param_6);
      if (iVar2 == 0) {
        fVar7 = *param_6;
        local_4c = (param_6[1] + param_6[1]) - fVar8;
        local_58 = (param_1 - fVar7) + fVar9;
        local_54 = param_2 + fVar9;
        local_50 = (fVar7 + fVar7) - fVar8;
        QPainter::drawArc(param_5,(QRectF *)&local_58,0x870,-0x2d0);
      }
      iVar2 = FUN_41b67062(param_7);
      if (iVar2 != 0) goto switchD_41b660ae_default;
      fVar7 = *param_7;
      iVar2 = 0x2d0;
      local_4c = (param_7[1] + param_7[1]) - fVar8;
      local_58 = (param_3 - fVar7) + fVar9;
      local_54 = param_2 + fVar9;
      local_50 = (fVar7 + fVar7) - fVar8;
      break;
    case 1:
      iVar2 = FUN_41b67062(param_6);
      if (iVar2 == 0) {
        fVar7 = param_6[1];
        local_50 = *param_6 + *param_6;
        local_58 = (param_3 - local_50) + fVar9;
        local_54 = (param_2 - fVar7) + fVar9;
        local_50 = local_50 - fVar8;
        local_4c = (fVar7 + fVar7) - fVar8;
        QPainter::drawArc(param_5,(QRectF *)&local_58,0x2d0,-0x2d0);
      }
      iVar2 = FUN_41b67062(param_7);
      if (iVar2 != 0) goto switchD_41b660ae_default;
      iVar2 = 0x13b0;
      fVar5 = param_7[1];
      fVar7 = *param_7 + *param_7;
      local_50 = fVar7 - fVar8;
      local_58 = (param_3 - fVar7) + fVar9;
      local_54 = (param_4 - fVar5) + fVar9;
      local_4c = (fVar5 + fVar5) - fVar8;
      break;
    case 2:
      iVar2 = FUN_41b67062(param_6);
      if (iVar2 == 0) {
        fVar7 = *param_6;
        local_4c = param_6[1] + param_6[1];
        local_58 = (param_1 - fVar7) + fVar9;
        local_54 = (param_4 - local_4c) + fVar9;
        local_50 = (fVar7 + fVar7) - fVar8;
        local_4c = local_4c - fVar8;
        QPainter::drawArc(param_5,(QRectF *)&local_58,-0x5a0,-0x2d0);
      }
      iVar2 = FUN_41b67062(param_7);
      if (iVar2 != 0) goto switchD_41b660ae_default;
      iVar2 = -0x5a0;
      fVar7 = *param_7;
      local_4c = param_7[1] + param_7[1];
      local_58 = (param_3 - fVar7) + fVar9;
      local_50 = (fVar7 + fVar7) - fVar8;
      local_54 = (param_4 - local_4c) + fVar9;
      local_4c = local_4c - fVar8;
      break;
    case 3:
      iVar2 = FUN_41b67062(param_6);
      if (iVar2 == 0) {
        fVar7 = param_6[1];
        local_50 = (*param_6 + *param_6) - fVar8;
        local_58 = param_1 + fVar9;
        local_54 = (param_2 - fVar7) + fVar9;
        local_4c = (fVar7 + fVar7) - fVar8;
        QPainter::drawArc(param_5,(QRectF *)&local_58,0x870,0x2d0);
      }
      iVar2 = FUN_41b67062(param_7);
      if (iVar2 != 0) goto switchD_41b660ae_default;
      fVar7 = param_7[1];
      iVar2 = 0xb40;
      local_50 = (*param_7 + *param_7) - fVar8;
      local_58 = param_1 + fVar9;
      local_54 = (param_4 - fVar7) + fVar9;
      local_4c = (fVar7 + fVar7) - fVar8;
      break;
    default:
      goto switchD_41b660ae_default;
    }
    QPainter::drawArc(param_5,(QRectF *)&local_58,iVar2,0x2d0);
switchD_41b660ae_default:
    QPainter::restore(param_5);
    QPen::~QPen((QPen *)&local_5c);
    return;
  }
  fVar8 = fVar8 / 3.0;
  switch(param_8) {
  case 0:
  case 2:
    QBrush::QBrush((QBrush *)&local_58,param_10);
    FUN_41b65cb2(param_1,param_2,param_3,param_2 + fVar8,param_5,param_6,param_7,param_8,4,
                 (QBrush *)&local_58);
    QBrush::~QBrush((QBrush *)&local_58);
    QBrush::QBrush((QBrush *)&local_58,param_10);
    FUN_41b65cb2(param_1,param_4 - fVar8,param_3,param_4,param_5,param_6,param_7,param_8,4,
                 (QBrush *)&local_58);
    goto LAB_41b65d72;
  case 1:
    QBrush::QBrush((QBrush *)&local_58,param_10);
    FUN_41b65cb2(param_1,param_2 + 1.0,param_1 + fVar8,param_4,param_5,param_6,param_7,1,4,
                 (QBrush *)&local_58);
    QBrush::~QBrush((QBrush *)&local_58);
    QBrush::QBrush((QBrush *)&local_58,param_10);
    uVar3 = 1;
    break;
  case 3:
    QBrush::QBrush((QBrush *)&local_58,param_10);
    FUN_41b65cb2(param_1,param_2 + 1.0,param_1 + fVar8,param_4,param_5,param_6,param_7,3,4,
                 (QBrush *)&local_58);
    QBrush::~QBrush((QBrush *)&local_58);
    QBrush::QBrush((QBrush *)&local_58,param_10);
    uVar3 = 3;
    break;
  default:
    goto switchD_41b65cfe_default;
  }
  FUN_41b65cb2(param_3 - fVar8,param_2 + 1.0,param_3,param_4,param_5,param_6,param_7,uVar3,4,
               &local_58);
LAB_41b65d72:
  QBrush::~QBrush((QBrush *)&local_58);
switchD_41b65cfe_default:
  return;
}
