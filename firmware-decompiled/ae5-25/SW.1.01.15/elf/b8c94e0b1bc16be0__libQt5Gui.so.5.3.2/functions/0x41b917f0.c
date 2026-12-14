// 功能：实现 slopeAtPercent：处理相关业务逻辑；调用 QPainterPath::slopeAtPercent、QMessageLogger::warning、length、FUN_41b9161c、FUN_41b8f548，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：slopeAtPercent
// 地址：0x41b917f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::slopeAtPercent(float) const */

float __thiscall QPainterPath::slopeAtPercent(QPainterPath *this,float param_1)

{
  float fVar1;
  float fVar2;
  undefined4 extraout_s11;
  float extraout_s12;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  if ((param_1 < 0.0) || (1.0 < param_1)) {
    local_40 = 1;
    local_3c = 0xbec;
    local_38 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainterpath.cpp"
    ;
    local_34 = "qreal QPainterPath::slopeAtPercent(qreal) const";
    local_30 = "default";
    QMessageLogger::warning
              ((char *)&local_40,"QPainterPath::slopeAtPercent accepts only values between 0 and 1")
    ;
    fVar1 = 0.0;
  }
  else {
    fVar1 = (float)length(this);
    local_48 = 0.0;
    local_44 = 0.0;
    FUN_41b9161c(param_1,&local_40,this,&local_48,&local_44);
    FUN_41b8f548((param_1 * fVar1 - local_48) / local_44,local_40,local_38,local_30,local_28);
    fVar1 = (float)FUN_41b8f548(extraout_s11,local_3c,local_34,local_2c,local_24);
    if (extraout_s12 == 0.0) {
      fVar2 = -1.0;
      if (0.0 <= fVar1) {
        fVar2 = 1.0;
      }
      fVar1 = fVar2 * INFINITY;
    }
    else {
      fVar1 = fVar1 / extraout_s12;
    }
  }
  return fVar1;
}
