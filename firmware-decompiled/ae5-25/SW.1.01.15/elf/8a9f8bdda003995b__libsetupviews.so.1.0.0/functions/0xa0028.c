// 功能：析构 SetupAudioEffect 对象。
// 名称：~SetupAudioEffect
// 地址：0xa0028
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioEffect::~SetupAudioEffect() */

SetupAudioEffect * __thiscall SetupAudioEffect::~SetupAudioEffect(SetupAudioEffect *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_0018a498;
  local_24 = 1;
  uStack_20 = 0x18;
  local_1c = "src/extendedview/setupaudioeffect.cpp";
  local_18 = "virtual SetupAudioEffect::~SetupAudioEffect()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[AudioEffect]");
  QDebug::operator<<(pQVar1,"~SetupAudioEffect");
  QDebug::~QDebug(aQStack_28);
  QObject::~QObject((QObject *)this);
  return this;
}
