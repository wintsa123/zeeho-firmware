// 功能：ClientAppSetting：读取 SpeakerDelay。
// 名称：getSpeakerDelay
// 地址：0x1e950
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getSpeakerDelay(audio::audio_channel_idx_e, float*) */

int __thiscall
ClientAppSetting::getSpeakerDelay(ClientAppSetting *this,undefined4 param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  uchar *local_20;
  uchar *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (uchar *)0x0;
  if (param_3 == (float *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getSpeakerDelay",0x256,
               "invalid input param\n");
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,8,local_1c,8);
    if (iVar1 == 0) {
      *(undefined4 *)(local_20 + 4) = param_2;
      local_20[0] = '\x17';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_1c[0][0] = '\0';
      local_1c[0][1] = '\0';
      local_1c[0][2] = '\0';
      local_1c[0][3] = '\0';
      local_1c[0][4] = '\0';
      local_1c[0][5] = '\0';
      local_1c[0][6] = '\0';
      local_1c[0][7] = '\0';
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,8,local_1c[0],8,true);
      if (iVar1 == 0) {
        fVar3 = *(float *)(local_1c[0] + 4);
        *param_3 = fVar3;
        audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAppSetting.cpp","getSpeakerDelay",0x266,
                   "delay %f\n",(double)fVar3);
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getSpeakerDelay",0x26a,
                   "rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  return iVar1;
}
