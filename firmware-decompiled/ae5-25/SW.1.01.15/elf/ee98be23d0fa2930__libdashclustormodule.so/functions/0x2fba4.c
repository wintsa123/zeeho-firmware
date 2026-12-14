// 功能：更新播放时间文本：将两个毫秒时长分别格式化为时间串并用斜杠拼接后发出 m_signal_playingTime。
// 名称：playingTimeUpdate
// 地址：0x2fba4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::playingTimeUpdate(long long, long long) */

void Api_BtPhone::playingTimeUpdate(longlong param_1,longlong param_2)

{
  Api_BtPhone *pAVar1;
  QString *pQVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 *local_34;
  RefCount *local_30;
  RefCount *local_2c;
  RefCount *local_28;
  RefCount *local_24 [2];

  pAVar1 = (Api_BtPhone *)param_1;
  local_34 = &QArrayData::shared_null;
  local_30 = (RefCount *)&QArrayData::shared_null;
  pQVar2 = (QString *)__aeabi_ldivmod((int)param_2,(int)((ulonglong)param_2 >> 0x20),1000,0);
  uVar3 = __aeabi_ldivmod(in_stack_00000000,in_stack_00000004,1000,0);
  transFormTime(CONCAT44((int)((ulonglong)uVar3 >> 0x20),pAVar1),(QString *)uVar3);
  transFormTime(CONCAT44(extraout_r1,pAVar1),pQVar2);
  local_28 = local_30;
  QtPrivate::RefCount::ref(local_30);
  QString::fromUtf8((QString *)local_24,"/",-1);
  QString::append((QString *)&local_28);
  QString::~QString((QString *)local_24);
  local_2c = local_28;
  QtPrivate::RefCount::ref(local_28);
  QString::append((QString *)&local_2c);
  QString::~QString((QString *)&local_28);
  local_24[0] = local_2c;
  QtPrivate::RefCount::ref(local_2c);
  m_signal_playingTime(pAVar1,(QString *)local_24);
  QString::~QString((QString *)local_24);
  QString::~QString((QString *)&local_2c);
  QString::~QString((QString *)&local_30);
  QString::~QString((QString *)&local_34);
  return;
}
