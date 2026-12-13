// 功能：DisplayControlPrivate：设置 VideoHue。
// 名称：setVideoHue
// 地址：0x3b7a8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::setVideoHue(int) */

void __thiscall DisplayControlPrivate::setVideoHue(DisplayControlPrivate *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  DisplayControl *this_00;
  uint in_fpscr;
  double dVar3;
  double local_40;
  double local_38;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((uint)param_1 < 0x169) {
    *(short *)(this + 0x28) = (short)param_1;
    this_00 = *(DisplayControl **)(this + 4);
    dVar3 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    sincos((dVar3 * 3.14159265) / 180.0,&local_38,&local_40);
    dVar3 = (double)VectorSignedToFloat((uint)(byte)this[0x2f],(byte)(in_fpscr >> 0x16) & 3);
    *(short *)(this + 0x2a) = (short)(longlong)(local_38 * 512.0 * (dVar3 / 100.0));
    *(short *)(this + 0x2c) = (short)(longlong)(local_40 * 512.0 * (dVar3 / 100.0));
    local_2c = 1;
    uStack_28 = 0x12e;
    local_24 = "dispctrl/displaycontrol.cpp";
    local_20 = "void DisplayControlPrivate::setVideoHue(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set hue");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(ushort *)(this + 0x28));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x2f]);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"sin");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(ushort *)(this + 0x2a));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"cos");
    QDebug::operator<<(pQVar1,*(ushort *)(this + 0x2c));
    QDebug::~QDebug(aQStack_30);
    iVar2 = (**(code **)(**(int **)(this + 8) + 0x5c))
                      (*(int **)(this + 8),*(undefined4 *)this,this + 0x28);
    if (iVar2 == 0) {
      DisplayControl::videoHueChanged(this_00,param_1);
      return;
    }
    local_2c = 1;
    uStack_28 = 0x134;
    local_24 = "dispctrl/displaycontrol.cpp";
    local_20 = "void DisplayControlPrivate::setVideoHue(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setVideoHue");
    QDebug::operator<<(pQVar1,iVar2);
  }
  else {
    local_2c = 1;
    uStack_28 = 0x126;
    local_24 = "dispctrl/displaycontrol.cpp";
    local_20 = "void DisplayControlPrivate::setVideoHue(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    QDebug::operator<<(pQVar1,"[Err]out of range");
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
