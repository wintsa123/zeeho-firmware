// 功能：AudioControl：设置 EqValue。
// 名称：setEqValue
// 地址：0x45bac
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setEqValue(QList<int> const&) */

void __thiscall AudioControl::setEqValue(AudioControl *this,QList *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug *this_00;
  int iVar3;
  audio_ext_eq_parameter_t *paVar4;
  AudioControlPrivate *this_01;
  uint in_fpscr;
  undefined4 uVar5;
  QDebug aQStack_264 [4];
  undefined4 local_260;
  undefined4 local_25c;
  char *local_258;
  char *local_254;
  char *local_250;
  undefined4 local_24c;
  undefined4 uStack_248;
  char *local_244;
  char *local_240;
  char *local_23c;

  iVar1 = QList<int>::count((QList<int> *)param_1);
  if (iVar1 == 0x10) {
    this_01 = *(AudioControlPrivate **)(this + 8);
    iVar1 = 0;
    AudioControlPrivate::initEqValue16(this_01,(audio_ext_eq_parameter_t *)&local_24c);
    paVar4 = (audio_ext_eq_parameter_t *)&local_24c;
    while (iVar3 = QList<int>::count((QList<int> *)param_1), iVar1 < iVar3) {
      iVar3 = *(int *)(*(int *)param_1 + (*(int *)(*(int *)param_1 + 8) + iVar1) * 4 + 0x10);
      if (0x18 < iVar3 + 0xcU) {
        this_00 = aQStack_264;
        local_260 = 1;
        local_25c = 0x4cf;
        local_258 = "audioctrl/audiocontrol.cpp";
        local_254 = "void AudioControl::setEqValue(const QList<int>&)";
        local_250 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(this_00,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Audiocontrol]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x4cf);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"input gain val err");
        QDebug::operator<<(pQVar2,*(int *)(*(int *)param_1 +
                                           (iVar1 + *(int *)(*(int *)param_1 + 8)) * 4 + 0x10));
        goto LAB_00045c3c;
      }
      iVar1 = iVar1 + 1;
      uVar5 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)(paVar4 + 0xc) = uVar5;
      paVar4 = paVar4 + 0x1c;
    }
    AudioControlPrivate::setEqValue16(this_01,(audio_ext_eq_parameter_t *)&local_24c);
  }
  else {
    local_24c = 1;
    uStack_248 = 0x4c3;
    this_00 = (QDebug *)&local_260;
    local_244 = "audioctrl/audiocontrol.cpp";
    local_240 = "void AudioControl::setEqValue(const QList<int>&)";
    local_23c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(this_00,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Audiocontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x4c3);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"input frequency count err");
    iVar1 = QList<int>::count((QList<int> *)param_1);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar1);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"!=");
    QDebug::operator<<(pQVar2,0x10);
LAB_00045c3c:
    QDebug::~QDebug(this_00);
  }
  return;
}
