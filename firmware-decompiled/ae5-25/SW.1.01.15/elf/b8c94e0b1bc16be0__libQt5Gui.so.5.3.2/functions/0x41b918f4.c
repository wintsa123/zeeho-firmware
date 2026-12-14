// 功能：实现 angleAtPercent：处理相关业务逻辑；调用 QPainterPath::angleAtPercent、QMessageLogger::warning、length、FUN_41b9161c、FUN_41b8f548，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：angleAtPercent
// 地址：0x41b918f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::angleAtPercent(float) const */

undefined4 __thiscall QPainterPath::angleAtPercent(QPainterPath *this,float param_1)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 extraout_s12;
  float local_50;
  float local_4c [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if ((param_1 < 0.0) || (1.0 < param_1)) {
    local_38 = 1;
    local_34 = 0xbcf;
    local_30 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainterpath.cpp"
    ;
    local_2c = "qreal QPainterPath::angleAtPercent(qreal) const";
    local_28 = "default";
    QMessageLogger::warning
              ((char *)&local_38,"QPainterPath::angleAtPercent accepts only values between 0 and 1")
    ;
    uVar1 = 0;
  }
  else {
    fVar2 = (float)length(this);
    local_50 = 0.0;
    local_4c[0] = 0.0;
    FUN_41b9161c(param_1,&local_38,this,&local_50,local_4c);
    FUN_41b8f548((param_1 * fVar2 - local_50) / local_4c[0],local_38,local_30,local_28,local_20);
    local_3c = FUN_41b8f548(extraout_s12,local_34,local_2c,local_24,local_1c);
    local_4c[1] = 0.0;
    local_4c[2] = 0.0;
    uVar1 = QLineF::angle();
  }
  return uVar1;
}
