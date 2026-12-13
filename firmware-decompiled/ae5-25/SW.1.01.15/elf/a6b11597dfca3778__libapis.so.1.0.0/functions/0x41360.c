// 功能：功能未能确认；可见对 findNode、QtPrivate::RefCount::ref 的调用。
// 名称：tagNameFromQtToSp
// 地址：0x41360
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::tagNameFromQtToSp(AudioControl::AudioTag, QString&) */

void AudioControlPrivate::tagNameFromQtToSp
               (int param_1,undefined4 param_2,QString *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 local_1c;
  RefCount *local_18;
  RefCount *local_14;

  local_18 = (RefCount *)&QArrayData::shared_null;
  local_1c = param_2;
  if (*(int *)(*(int *)(param_1 + 0x20) + 0xc) != 0) {
    local_14 = (RefCount *)param_4;
    piVar1 = (int *)QHash<AudioControl::AudioTag,QString>::findNode
                              ((QHash<AudioControl::AudioTag,QString> *)(param_1 + 0x20),
                               (AudioTag *)&local_1c,(uint *)0x0);
    if (*piVar1 != *(int *)(param_1 + 0x20)) {
      local_14 = *(RefCount **)(*piVar1 + 0xc);
      goto LAB_0004137a;
    }
  }
  local_14 = local_18;
LAB_0004137a:
  QtPrivate::RefCount::ref(local_14);
  QString::operator=(param_3,(QString *)&local_14);
  QString::~QString((QString *)&local_14);
  QString::~QString((QString *)&local_18);
  return;
}
