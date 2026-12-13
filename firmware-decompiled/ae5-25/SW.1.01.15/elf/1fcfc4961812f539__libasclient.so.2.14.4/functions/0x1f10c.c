// 功能：ClientAppSetting：读取 Equalizer。
// 名称：getEqualizer
// 地址：0x1f10c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getEqualizer(audio::audio_ext_eq_parameter_t*) */

int __thiscall
ClientAppSetting::getEqualizer(ClientAppSetting *this,audio_ext_eq_parameter_t *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_1 == (audio_ext_eq_parameter_t *)0x0) {
    iVar2 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getEqualizer",0x422,
               "invalid input param\n");
  }
  else {
    iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,8,(uchar **)local_1c,0x238);
    if (iVar2 == 0) {
      uVar3 = *(undefined4 *)param_1;
      local_20[0] = '$';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      *(undefined4 *)(local_20 + 4) = uVar3;
      memset(local_1c[0],0,0x238);
      iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,8,(uchar *)local_1c[0],0x238,true
                              );
      piVar1 = local_1c[0];
      if (iVar2 == 0) {
        memcpy(param_1,local_1c[0] + 1,0x234);
        iVar2 = *piVar1;
        iVar4 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,piVar1);
      }
      else {
        iVar4 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar4 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getEqualizer",0x436,
                   "rcfree error.\n");
        return iVar2;
      }
    }
    else {
      iVar2 = -0x7c6;
    }
  }
  return iVar2;
}
