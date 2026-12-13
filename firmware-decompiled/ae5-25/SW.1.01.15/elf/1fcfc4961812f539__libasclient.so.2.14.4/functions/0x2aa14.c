// 功能：ClientVolumeSetting：读取 MuteState。
// 名称：getMuteState
// 地址：0x2aa14
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::getMuteState(audio::audio_out_path_id_e, bool&) */

int __thiscall
ClientVolumeSetting::getMuteState(ClientVolumeSetting *this,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  RemoteCall *this_00;
  uchar *local_20;
  int *local_1c;

  local_20 = (uchar *)0x0;
  local_1c = (int *)0x0;
  iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,8,(uchar **)&local_1c,8);
  if (iVar1 == 0) {
    local_20[0] = '%';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    *(undefined4 *)(local_20 + 4) = param_2;
    local_1c[0] = 0;
    local_1c[1] = 0;
    iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,8,(uchar *)local_1c,8,true);
    if (iVar1 == 0) {
      iVar1 = *local_1c;
      this_00 = *(RemoteCall **)(this + 4);
      *param_3 = (char)local_1c[1];
      iVar2 = RemoteCall::rcfree(this_00,local_20,local_1c);
    }
    else {
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c);
    }
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","getMuteState",0x578,
                 "rcfree error.\n");
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7c6;
  }
  return iVar1;
}
