// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_4198c3b0
// 地址：0x4198c3b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_4198c3b0(float *param_1,float *param_2)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;

  fVar6 = *param_2;
  fVar2 = *param_1;
  fVar7 = param_2[1];
  fVar3 = param_1[1];
  fVar8 = param_2[2];
  fVar4 = param_1[2];
  fVar9 = param_2[3];
  fVar5 = param_1[3];
  bVar1 = QEasingCurve::operator==((QEasingCurve *)(param_1 + 4),(QEasingCurve *)(param_2 + 4));
  return bVar1 & (param_1[0x13] == param_2[0x13] &&
                 (param_1[0x12] == param_2[0x12] &&
                 (param_1[0x11] == param_2[0x11] &&
                 (param_1[0x10] == param_2[0x10] &&
                 (param_1[0xf] == param_2[0xf] &&
                 (param_1[0xe] == param_2[0xe] &&
                 (param_1[0xd] == param_2[0xd] &&
                 (param_1[0xc] == param_2[0xc] &&
                 (param_1[0xb] == param_2[0xb] &&
                 (param_1[10] == param_2[10] &&
                 (param_1[9] == param_2[9] &&
                 (param_1[8] == param_2[8] &&
                 (param_1[7] == param_2[7] &&
                 (param_1[6] == param_2[6] &&
                 (param_1[5] == param_2[5] &&
                 (fVar5 == fVar9 && (fVar4 == fVar8 && (fVar3 == fVar7 && fVar2 == fVar6))))))))))))
                 ))))));
}
