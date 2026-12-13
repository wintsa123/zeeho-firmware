// 功能：构造 QMagicsoundAudioDeviceInfo 对象。
// 名称：QMagicsoundAudioDeviceInfo
// 地址：0x1863c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::QMagicsoundAudioDeviceInfo(QByteArray, QAudio::Mode) */

QMagicsoundAudioDeviceInfo * __thiscall
QMagicsoundAudioDeviceInfo::QMagicsoundAudioDeviceInfo
          (QMagicsoundAudioDeviceInfo *this,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  char *__s;
  int *local_1c;

  local_1c = param_2;
  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_0002bbd4;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  QAudioFormat::QAudioFormat((QAudioFormat *)(this + 0x10));
  *(undefined4 **)(this + 0x14) = &QListData::shared_null;
  *(undefined4 **)(this + 0x18) = &QListData::shared_null;
  *(undefined4 **)(this + 0x1c) = &QListData::shared_null;
  *(undefined4 **)(this + 0x20) = &QListData::shared_null;
  *(undefined4 **)(this + 0x24) = &QListData::shared_null;
  *(undefined4 **)(this + 0x28) = &QListData::shared_null;
  iVar3 = *param_2;
  __s = (char *)(iVar3 + *(int *)(iVar3 + 0xc));
  if (__s == (char *)0x0) {
    sVar2 = 0;
  }
  else {
    for (sVar2 = 0; (*(size_t *)(iVar3 + 4) != sVar2 && (__s[sVar2] != '\0')); sVar2 = sVar2 + 1) {
    }
  }
  if ((__s != (char *)0x0) && (sVar2 == 0xffffffff)) {
    sVar2 = strlen(__s);
  }
  uVar1 = QString::fromLatin1_helper(__s,sVar2);
  local_1c = *(int **)(this + 8);
  *(undefined4 *)(this + 8) = uVar1;
  QString::~QString((QString *)&local_1c);
  *(undefined4 *)(this + 0xc) = param_3;
  updateLists(this);
  return this;
}
