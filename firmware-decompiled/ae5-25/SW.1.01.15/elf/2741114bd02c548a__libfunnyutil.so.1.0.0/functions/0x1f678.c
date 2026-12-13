// 功能：QFunnyMetaDataSession：更新 AVMetadata。
// 名称：updateAVMetadata
// 地址：0x1f678
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataSession::updateAVMetadata(QFunnyPlayerSession::PlayerMetaData&) */

void __thiscall
QFunnyMetaDataSession::updateAVMetadata(QFunnyMetaDataSession *this,PlayerMetaData *param_1)

{
  undefined4 uVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  local_1c = "qfunnymetadatasession.cpp";
  local_18 = "void QFunnyMetaDataSession::updateAVMetadata(QFunnyPlayerSession::PlayerMetaData&)";
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = 'Y';
  local_24[5] = '\x02';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_14 = "default";
  QMessageLogger::debug(local_24,"V/FPMetaSession %s(%d) called","updateAVMetadata");
  uVar1 = (**(code **)(**(int **)(this + 8) + 4))();
  switch(uVar1) {
  case 1:
    *(undefined4 *)param_1 = 1;
    goto switchD_0001f6b8_caseD_3;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    goto switchD_0001f6b8_caseD_3;
  case 4:
    uVar1 = 4;
    break;
  default:
    uVar1 = 0;
  }
  *(undefined4 *)param_1 = uVar1;
switchD_0001f6b8_caseD_3:
  updateAudioMetadata(this,param_1,0,0);
  updateVideoMetadata((PlayerMetaData *)this,(int)param_1,0);
  updateSubtitleMetadata((PlayerMetaData *)this,(int)param_1,0);
  updateTrickPlayFlag(this,param_1);
  updateTotalTime(this,param_1);
  return;
}
