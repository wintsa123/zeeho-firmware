// 功能：ClientSourceSetting：设置 FrontAudioState。
// 名称：setFrontAudioState
// 地址：0x253c0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setFrontAudioState(audio_seat_state_e) */

int __thiscall ClientSourceSetting::setFrontAudioState(ClientSourceSetting *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,8,(uchar **)local_1c,4);
  if (iVar1 == 0) {
    local_20[0] = '\x03';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    *(undefined4 *)(local_20 + 4) = param_2;
    *local_1c[0] = 0;
    iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,8,(uchar *)local_1c[0],4,true);
    if (iVar1 == 0) {
      iVar1 = *local_1c[0];
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
    }
    else {
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
    }
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","setFrontAudioState",
                 0x1ad,"rcfree error.\n");
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7c6;
  }
  return iVar1;
}
