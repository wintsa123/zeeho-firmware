// 功能：QPaintEngineEx：绘制 RoundedRect。
// 名称：drawRoundedRect
// 地址：0x41b7b206
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::drawRoundedRect(QRectF const&, float, float, Qt::SizeMode) */

void __thiscall
QPaintEngineEx::drawRoundedRect
          (float param_2,float param_3,QPaintEngineEx *this,float *param_1,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined *local_b4;
  float *local_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;

  local_38 = *param_1;
  fVar2 = param_1[2];
  local_8c = param_1[1];
  fVar1 = param_1[3];
  local_78 = fVar2 + local_38;
  local_54 = fVar1 + local_8c;
  if (param_5 == 1) {
    param_2 = (fVar2 * param_2) / 200.0;
    param_3 = (fVar1 * param_3) / 200.0;
  }
  fVar3 = fVar2 * 0.5;
  if (param_2 < fVar2 * 0.5) {
    fVar3 = param_2;
  }
  fVar2 = fVar1 * 0.5;
  if (param_3 < fVar1 * 0.5) {
    fVar2 = param_3;
  }
  local_90 = fVar3 + local_38;
  local_88 = local_78 - fVar3;
  local_80 = local_78 - fVar3 * 0.44771522;
  local_74 = fVar2 * 0.44771522 + local_8c;
  local_6c = fVar2 + local_8c;
  local_64 = local_54 - fVar2;
  local_5c = local_54 - fVar2 * 0.44771522;
  local_40 = fVar3 * 0.44771522 + local_38;
  local_b4 = &DAT_41bfa388;
  local_b0 = &local_90;
  local_ac = 0x11;
  uStack_a8 = 5;
  local_84 = local_8c;
  local_7c = local_8c;
  local_70 = local_78;
  local_68 = local_78;
  local_60 = local_78;
  local_58 = local_80;
  local_50 = local_88;
  local_4c = local_54;
  local_48 = local_90;
  local_44 = local_54;
  local_3c = local_54;
  local_34 = local_5c;
  local_30 = local_38;
  local_2c = local_64;
  local_28 = local_38;
  local_24 = local_6c;
  local_20 = local_38;
  local_1c = local_74;
  local_18 = local_40;
  local_14 = local_8c;
  local_10 = local_90;
  local_c = local_8c;
  (**(code **)(*(int *)this + 0x5c))(this,(QVectorPath *)&local_b4);
  QVectorPath::~QVectorPath((QVectorPath *)&local_b4);
  return;
}
