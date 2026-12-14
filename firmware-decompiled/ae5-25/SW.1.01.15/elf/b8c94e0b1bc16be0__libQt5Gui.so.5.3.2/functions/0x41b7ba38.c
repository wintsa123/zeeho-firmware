// 功能：实现 qt_painterPathFromVectorPath：处理相关业务逻辑；调用 QPainterPath::QPainterPath、QPainterPath::moveTo、QPainterPath::lineTo、QPainterPath::cubicTo、QPainterPath::setFillRule，操作全局量 LAB_41b7ba8e，根据条件分支处理，包含循环遍历。
// 名称：qt_painterPathFromVectorPath
// 地址：0x41b7ba38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_painterPathFromVectorPath(QVectorPath const&) */

QVectorPath * qt_painterPathFromVectorPath(QVectorPath *param_1)

{
  int *in_r1;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar3 = *in_r1;
  puVar4 = (undefined4 *)in_r1[1];
  QPainterPath::QPainterPath((QPainterPath *)param_1);
  if (iVar3 == 0) {
    local_30 = *puVar4;
    local_2c = puVar4[1];
    QPainterPath::moveTo((QPointF *)param_1);
    for (iVar3 = 1; iVar3 < in_r1[2]; iVar3 = iVar3 + 1) {
      local_30 = puVar4[2];
      local_2c = puVar4[3];
      QPainterPath::lineTo((QPainterPath *)param_1,(QPointF *)&local_30);
      puVar4 = puVar4 + 2;
    }
  }
  else {
    iVar5 = 0;
    for (iVar6 = 0; iVar6 < in_r1[2]; iVar6 = iVar6 + 1) {
      iVar1 = *(int *)(iVar3 + iVar6 * 4);
      if (iVar1 == 1) {
        local_30 = puVar4[iVar5];
        local_2c = (puVar4 + iVar5)[1];
        QPainterPath::lineTo((QPainterPath *)param_1,(QPointF *)&local_30);
LAB_41b7ba8e:
        iVar5 = iVar5 + 2;
      }
      else if (iVar1 == 2) {
        puVar2 = puVar4 + iVar5;
        iVar5 = iVar5 + 6;
        local_40 = *puVar2;
        local_3c = puVar2[1];
        local_38 = puVar2[2];
        local_34 = puVar2[3];
        local_30 = puVar2[4];
        local_2c = puVar2[5];
        QPainterPath::cubicTo
                  ((QPainterPath *)param_1,(QPointF *)&local_40,(QPointF *)&local_38,
                   (QPointF *)&local_30);
      }
      else if (iVar1 == 0) {
        local_30 = puVar4[iVar5];
        local_2c = (puVar4 + iVar5)[1];
        QPainterPath::moveTo((QPointF *)param_1);
        goto LAB_41b7ba8e;
      }
    }
  }
  if (in_r1[3] << 0x12 < 0) {
    QPainterPath::setFillRule((QPainterPath *)param_1,1);
  }
  return param_1;
}
