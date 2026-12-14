// 功能：实现 fillPath：处理相关业务逻辑；调用 QRasterPaintEngine::fillPath、QPainterPath::controlPointRect、FUN_41b7defe、QTransform::mapRect、FUN_41b850b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fillPath
// 地址：0x41b7fa22
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::fillPath(QPainterPath const&, QSpanData*) */

void __thiscall
QRasterPaintEngine::fillPath(QRasterPaintEngine *this,QPainterPath *param_1,QSpanData *param_2)

{
  QSpanData *pQVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if (*(int *)(param_2 + 4) != 0) {
    iVar6 = *(int *)(this + 0x10);
    QPainterPath::controlPointRect(param_1);
    local_58 = extraout_s0;
    local_54 = extraout_s1;
    local_50 = extraout_s2;
    local_4c = extraout_s3;
    iVar3 = FUN_41b7defe(this);
    QTransform::mapRect((QTransform *)(iVar3 + 0x6c),(QRectF *)&local_58);
    local_38 = extraout_s0_00;
    local_34 = extraout_s1_00;
    local_30 = extraout_s2_00;
    local_2c = extraout_s3_00;
    FUN_41b850b0(&local_48,(QPainterPath *)&local_38);
    iVar4 = FUN_41b7f652(iVar6,&local_48,0);
    pQVar1 = param_2 + 8;
    if (iVar4 == 0) {
      pQVar1 = param_2 + 4;
    }
    uVar7 = *(undefined4 *)pQVar1;
    if (((local_48 < -0x7fff) || (0x7fff < local_40)) || (local_44 < -0x7fff)) {
      bVar2 = true;
    }
    else if (local_3c < 0x8000) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (((int)((uint)*(byte *)(iVar3 + 0x22c) << 0x1c) < 0) || (bVar2)) {
      FUN_41b85198(this);
      uVar5 = FUN_41b758fc(*(undefined4 *)(iVar6 + 0x11c),param_1);
      FUN_41b7f9d4(iVar6,uVar5,uVar7,param_2,*(undefined4 *)(iVar6 + 0x120));
    }
    else {
      FUN_41b7f798(iVar6,param_2);
      uVar5 = *(undefined4 *)(iVar6 + 0x340);
      QTransform::map((QPainterPath *)&local_38);
      uVar7 = QPainterPath::fillRule(param_1);
      FUN_41b9c2c2(uVar5,(QPainterPath *)&local_38,uVar7);
      QPainterPath::~QPainterPath((QPainterPath *)&local_38);
    }
  }
  return;
}
