// 功能：实现 clip：处理相关业务逻辑；调用 QPathClipper::clip、QPainterPath::QPainterPath、pathToRect、QPainterPath::boundingRect、QRectF::intersects，操作全局量 LAB_41b97d9e、LAB_41b97c28，根据条件分支处理，读写参数对象字段。
// 名称：clip
// 地址：0x41b97c00
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPathClipper::clip(QPathClipper::Operation) */

QPainterPath * QPathClipper::clip(QPainterPath *param_1,QPainterPath *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QPainterPath *this;
  QRectF *pQVar5;
  QPainterPath *this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  void *extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  void *local_5c;
  undefined4 local_58;
  void *local_50;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [40];

  this_00 = param_2 + 4;
  *(int *)(param_2 + 8) = param_3;
  if (param_3 == 3) goto LAB_41b97d9e;
  iVar2 = QPainterPath::operator==(param_2,this_00);
  if (iVar2 != 0) {
    if (*(int *)(param_2 + 8) == 2) goto LAB_41b97c28;
LAB_41b97cb4:
    this_00 = param_2;
LAB_41b97d46:
    QPainterPath::QPainterPath(param_1,this_00);
    return param_1;
  }
  iVar2 = pathToRect(param_2,(QRectF *)0x0);
  pQVar5 = (QRectF *)&local_74;
  iVar3 = pathToRect(this_00,(QRectF *)0x0);
  QPainterPath::boundingRect(this_00);
  local_74 = extraout_s0;
  local_70 = extraout_s1;
  local_6c = extraout_s2;
  local_68 = extraout_s3;
  QPainterPath::boundingRect(param_2);
  local_64 = extraout_s0_00;
  local_60 = extraout_s1_00;
  local_5c = extraout_s2_00;
  local_58 = extraout_s3_00;
  iVar4 = QRectF::intersects(pQVar5);
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_2 + 8);
    if (iVar4 == 1) {
      this = (QPainterPath *)&local_7c;
      QPainterPath::QPainterPath(this,param_2);
      iVar2 = QPainterPath::fillRule(this);
      iVar3 = QPainterPath::fillRule(this_00);
      if (iVar2 == iVar3) {
LAB_41b97cd4:
        QPainterPath::addPath(this);
      }
      else {
        iVar2 = QPainterPath::fillRule(this);
        if (iVar2 == 1) {
          QPainterPath::simplified();
          uVar1 = local_7c;
          local_7c = uStack_78;
          uStack_78 = uVar1;
          QPainterPath::~QPainterPath((QPainterPath *)&uStack_78);
          goto LAB_41b97cd4;
        }
        QPainterPath::simplified();
        QPainterPath::addPath(this);
        QPainterPath::~QPainterPath((QPainterPath *)&uStack_78);
      }
      QPainterPath::QPainterPath(param_1,this);
      goto LAB_41b97ce6;
    }
    if (iVar4 == 2) goto LAB_41b97cb4;
    if (iVar4 == 0) goto LAB_41b97c28;
  }
  iVar4 = QRectF::contains(pQVar5);
  if (iVar4 == 0) {
    iVar4 = QRectF::contains((QRectF *)&local_64);
    if ((iVar4 != 0) && (iVar2 != 0)) {
      iVar4 = *(int *)(param_2 + 8);
      if (iVar4 == 1) goto LAB_41b97cb4;
      if (iVar4 == 2) {
        this = (QPainterPath *)&uStack_78;
        iVar2 = QPainterPath::fillRule(this_00);
        if (iVar2 == 0) {
          QPainterPath::QPainterPath(this,this_00);
        }
        else {
          QPainterPath::simplified();
        }
        QPainterPath::addRect(this,(QRectF *)&local_64);
        QPainterPath::QPainterPath(param_1,this);
LAB_41b97ce6:
        QPainterPath::~QPainterPath(this);
        return param_1;
      }
      if (iVar4 == 0) goto LAB_41b97d46;
    }
  }
  else if (iVar3 != 0) {
    iVar4 = *(int *)(param_2 + 8);
    if (iVar4 == 1) goto LAB_41b97d46;
    if (iVar4 == 2) {
LAB_41b97c28:
      QPainterPath::QPainterPath(param_1);
      return param_1;
    }
    if (iVar4 == 0) goto LAB_41b97cb4;
  }
  if (*(int *)(param_2 + 8) != 0) {
LAB_41b97d9e:
    FUN_41b972e4(&local_64,param_2,this_00);
    doClip((QPathClipper *)param_2,&local_64,0);
    FUN_41b9574e((QPainterPath *)&local_74,&local_64);
    QPainterPath::QPainterPath(param_1,(QPainterPath *)&local_74);
    QPainterPath::~QPainterPath((QPainterPath *)&local_74);
    FUN_41b97f18(auStack_48);
    FUN_41b7ca10(auStack_4c);
    if (local_50 != (void *)0x0) {
      free(local_50);
    }
    if (local_5c != (void *)0x0) {
      free(local_5c);
    }
    return param_1;
  }
  if (iVar2 == 0) {
    if (iVar3 == 0) goto LAB_41b97d9e;
  }
  else {
    param_2 = this_00;
    pQVar5 = (QRectF *)&local_64;
  }
  intersect((QPathClipper *)param_1,param_2,pQVar5);
  return param_1;
}
