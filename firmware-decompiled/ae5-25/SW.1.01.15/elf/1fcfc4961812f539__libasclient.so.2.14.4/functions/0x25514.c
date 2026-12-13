// 功能：ClientSourceSetting：设置 AdcMuxPin。
// 名称：setAdcMuxPin
// 地址：0x25514
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setAdcMuxPin(audio::audio_input_mux_id_e, audio::audio_input_select_pin_e)
    */

int __thiscall
ClientSourceSetting::setAdcMuxPin(ClientSourceSetting *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uchar *local_20;
  int *local_1c;

  local_20 = (uchar *)0x0;
  local_1c = (int *)0x0;
  iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,0xc,(uchar **)&local_1c,4);
  if (iVar1 == 0) {
    local_20[0] = '\x05';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    *(undefined4 *)(local_20 + 4) = param_2;
    *(undefined4 *)(local_20 + 8) = param_3;
    *local_1c = 0;
    iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,0xc,(uchar *)local_1c,4,true);
    if (iVar1 == 0) {
      iVar1 = *local_1c;
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c);
    }
    else {
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c);
    }
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","setAdcMuxPin",0x1e5,
                 "rcfree error.\n");
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7c6;
  }
  return iVar1;
}
