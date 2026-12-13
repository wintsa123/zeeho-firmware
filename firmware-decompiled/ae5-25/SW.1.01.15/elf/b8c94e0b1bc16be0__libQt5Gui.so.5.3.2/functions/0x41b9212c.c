// 功能：QPainterPath：添加 RoundRect。
// 名称：addRoundRect
// 地址：0x41b9212c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::addRoundRect(QRectF const&, int, int) */

void __thiscall
QPainterPath::addRoundRect(QPainterPath *this,QRectF *param_1,int param_2,int param_3)

{
  int iVar1;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;

  if ((param_2 < 1) || (param_3 < 1)) {
    addRect(this,param_1);
  }
  else {
    QRectF::normalized();
    local_48 = extraout_s0;
    local_44 = extraout_s1;
    local_40 = extraout_s2;
    local_3c = extraout_s3;
    iVar1 = FUN_41b930aa(&local_48);
    if (iVar1 == 0) {
      if (0x62 < param_2) {
        param_2 = 99;
      }
      if (0x62 < param_3) {
        param_3 = 99;
      }
      fVar2 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (fVar2 * extraout_s2) / 100.0;
      fVar2 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = (fVar2 * extraout_s3) / 100.0;
      FUN_41b93282(this);
      detach(this);
      iVar1 = *(int *)(*(int *)(*(int *)this + 4) + 4);
      local_38 = extraout_s0;
      local_34 = extraout_s1;
      local_30 = fVar5;
      local_2c = fVar4;
      arcMoveTo(this,(QRectF *)&local_38,180.0);
      local_38 = extraout_s0;
      local_34 = extraout_s1;
      local_30 = fVar5;
      local_2c = fVar4;
      arcTo(this,(QRectF *)&local_38,180.0,-90.0);
      fVar3 = (extraout_s0 + extraout_s2) - fVar5;
      local_38 = fVar3;
      local_34 = extraout_s1;
      local_30 = fVar5;
      local_2c = fVar4;
      arcTo(this,(QRectF *)&local_38,90.0,-90.0);
      fVar2 = (extraout_s1 + extraout_s3) - fVar4;
      local_38 = fVar3;
      local_34 = fVar2;
      local_30 = fVar5;
      local_2c = fVar4;
      arcTo(this,(QRectF *)&local_38,0.0,-90.0);
      local_38 = extraout_s0;
      local_34 = fVar2;
      local_30 = fVar5;
      local_2c = fVar4;
      arcTo(this,(QRectF *)&local_38,270.0,-90.0);
      closeSubpath(this);
      *(byte *)(*(int *)this + 0x30) = (iVar1 < 2) << 3 | 1U | *(byte *)(*(int *)this + 0x30) & 0xf6
      ;
    }
  }
  return;
}
