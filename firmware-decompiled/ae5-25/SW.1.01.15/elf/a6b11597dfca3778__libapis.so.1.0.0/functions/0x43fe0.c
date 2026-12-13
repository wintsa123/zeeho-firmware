// 功能：AudioControl：读取 RealActivedAlterNumber。
// 名称：getRealActivedAlterNumber
// 地址：0x43fe0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getRealActivedAlterNumber(char const*) */

undefined4 __thiscall AudioControl::getRealActivedAlterNumber(AudioControl *this,char *param_1)

{
  undefined4 uVar1;
  AudioControlPrivate *this_00;
  undefined4 *local_18;
  char *pcStack_14;

  this_00 = *(AudioControlPrivate **)(this + 8);
  local_18 = &QArrayData::shared_null;
  pcStack_14 = param_1;
  QString::QString((QString *)&pcStack_14,param_1);
  AudioControlPrivate::tagNameFromQtToSp(this_00,2,(QString *)&local_18);
  uVar1 = AudioControlPrivate::getRealAlterNumber
                    (this_00,(QString *)&local_18,(QString *)&pcStack_14);
  QString::~QString((QString *)&pcStack_14);
  QString::~QString((QString *)&local_18);
  return uVar1;
}
