// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::lineTo、QPainterPath::moveTo，操作全局量 LAB_41ba3368、LAB_41ba33b2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ba3260
// 地址：0x41ba3260
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

char FUN_41ba3260(QPointF *param_1,float *param_2,float *param_3,float *param_4,char param_5,
                 char param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_28;
  float local_24;

  fVar3 = param_3[1];
  fVar5 = param_4[1];
  fVar1 = *param_3;
  fVar2 = *param_4;
  fVar4 = fVar3 * param_2[7] + fVar1 * param_2[6] + param_2[8];
  fVar8 = fVar5 * param_2[7] + fVar2 * param_2[6] + param_2[8];
  fVar6 = (float)*(undefined8 *)(param_2 + 4);
  local_28 = param_2[2] * fVar3 + *param_2 * fVar1 + fVar6;
  fVar7 = (float)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20);
  local_24 = fVar3 * param_2[3] + fVar1 * param_2[1] + fVar7;
  fVar6 = fVar5 * param_2[2] + fVar2 * *param_2 + fVar6;
  fVar7 = fVar5 * param_2[3] + fVar2 * param_2[1] + fVar7;
  if (0.0001 <= fVar4) {
    if (0.0001 <= fVar8) {
      if (fVar4 < 0.0001) goto LAB_41ba3368;
    }
    else {
      fVar8 = (0.0001 - fVar8) / (fVar4 - fVar8);
      fVar6 = fVar6 + (local_28 - fVar6) * fVar8;
      fVar7 = fVar7 + (local_24 - fVar7) * fVar8;
      fVar8 = 0.0001;
    }
    if (param_5 == '\0') goto LAB_41ba33b2;
    local_28 = local_28 * (1.0 / fVar4);
    local_24 = local_24 * (1.0 / fVar4);
  }
  else {
    if (0.0001 > fVar8) {
      return '\0';
    }
LAB_41ba3368:
    fVar1 = (0.0001 - fVar4) / (fVar8 - fVar4);
    local_28 = (local_28 + (fVar6 - local_28) * fVar1) * 10000.0;
    local_24 = (local_24 + (fVar7 - local_24) * fVar1) * 10000.0;
    if (param_5 == '\0') {
      QPainterPath::lineTo((QPainterPath *)param_1,(QPointF *)&local_28);
      goto LAB_41ba33b2;
    }
  }
  QPainterPath::moveTo(param_1);
LAB_41ba33b2:
  if (param_6 == '\0') {
    param_6 = '\x01';
  }
  else {
    local_28 = fVar6 * (1.0 / fVar8);
    local_24 = fVar7 * (1.0 / fVar8);
    QPainterPath::lineTo((QPainterPath *)param_1,(QPointF *)&local_28);
  }
  return param_6;
}
