// 功能：ClientSourceSetting：设置 I2sFormatAndConfig。
// 名称：setI2sFormatAndConfig
// 地址：0x26878
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setI2sFormatAndConfig(audio::audio_i2s_select_param_e,
   audio::audio_i2s_format_parameter_t*) */

int __thiscall
ClientSourceSetting::setI2sFormatAndConfig
          (ClientSourceSetting *this,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_3 == (undefined4 *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","setI2sFormatAndConfig",
               0x2f9,"dcp is null\n");
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,0x10,(uchar **)local_1c,4);
    if (iVar1 == 0) {
      local_20[0] = '\x1e';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      *(undefined4 *)(local_20 + 4) = param_2;
      *(undefined4 *)(local_20 + 8) = *param_3;
      *(undefined2 *)(local_20 + 0xc) = *(undefined2 *)(param_3 + 1);
      *local_1c[0] = 0;
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,0x10,(uchar *)local_1c[0],4,true)
      ;
      if (iVar1 == 0) {
        iVar1 = *local_1c[0];
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","setI2sFormatAndConfig"
                   ,0x30b,"rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  return iVar1;
}
