// 功能：QPainterPath：添加 RoundedRect。
// 名称：addRoundedRect
// 地址：0x41b91f04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::addRoundedRect(QRectF const&, float, float, Qt::SizeMode) */

void __thiscall
QPainterPath::addRoundedRect
          (float param_2,float param_3,QPainterPath *this,undefined4 param_4,int param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float fVar4;
  float extraout_s3;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;

  QRectF::normalized();
  local_50 = extraout_s0;
  local_4c = extraout_s1;
  local_48 = extraout_s2;
  local_44 = extraout_s3;
  iVar3 = FUN_41b930aa(&local_50);
  fVar2 = local_44;
  fVar6 = local_48;
  fVar7 = local_4c;
  fVar1 = local_50;
  if (iVar3 != 0) {
    return;
  }
  if (param_5 == 0) {
    fVar4 = extraout_s2 * 0.5;
    fVar5 = extraout_s3 * 0.5;
    if (fVar4 == 0.0) {
      param_2 = 0.0;
    }
    else {
      if (fVar4 <= param_2) {
        param_2 = fVar4;
      }
      param_2 = (param_2 * 100.0) / fVar4;
    }
    if (fVar5 == 0.0) {
      param_3 = 0.0;
    }
    else {
      if (fVar5 <= param_3) {
        param_3 = fVar5;
      }
      param_3 = (param_3 * 100.0) / fVar5;
    }
LAB_41b91f98:
    fVar4 = param_2;
    if (param_2 <= 0.0) goto LAB_41b91fac;
  }
  else {
    fVar4 = 100.0;
    if (param_2 <= 100.0) {
      if (100.0 < param_3) {
        if (0.0 < param_2) {
          param_3 = fVar4;
          fVar4 = param_2;
          goto LAB_41b91ffa;
        }
        goto LAB_41b91fac;
      }
      goto LAB_41b91f98;
    }
    if (100.0 < param_3) {
      param_3 = fVar4;
      goto LAB_41b91ffa;
    }
  }
  if (0.0 < param_3) {
LAB_41b91ffa:
    fVar5 = (fVar4 * local_48) / 100.0;
    fVar4 = (param_3 * local_44) / 100.0;
    FUN_41b93282(this);
    detach(this);
    iVar3 = *(int *)(*(int *)(*(int *)this + 4) + 4);
    local_3c = fVar7;
    local_40 = fVar1;
    local_38 = fVar5;
    local_34 = fVar4;
    arcMoveTo(this,(QRectF *)&local_40,180.0);
    local_3c = fVar7;
    local_40 = fVar1;
    local_38 = fVar5;
    local_34 = fVar4;
    arcTo(this,(QRectF *)&local_40,180.0,-90.0);
    local_3c = fVar7;
    fVar6 = (fVar1 + fVar6) - fVar5;
    local_40 = fVar6;
    local_38 = fVar5;
    local_34 = fVar4;
    arcTo(this,(QRectF *)&local_40,90.0,-90.0);
    fVar7 = (fVar7 + fVar2) - fVar4;
    local_40 = fVar6;
    local_3c = fVar7;
    local_38 = fVar5;
    local_34 = fVar4;
    arcTo(this,(QRectF *)&local_40,0.0,-90.0);
    local_40 = fVar1;
    local_3c = fVar7;
    local_38 = fVar5;
    local_34 = fVar4;
    arcTo(this,(QRectF *)&local_40,270.0,-90.0);
    closeSubpath(this);
    *(byte *)(*(int *)this + 0x30) = (iVar3 < 2) << 3 | 1U | *(byte *)(*(int *)this + 0x30) & 0xf6;
    return;
  }
LAB_41b91fac:
  addRect(this,(QRectF *)&local_50);
  return;
}
