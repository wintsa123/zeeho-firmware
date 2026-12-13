// 功能：ClientAppSetting：读取 OutPutDataEnergy。
// 名称：getOutPutDataEnergy
// 地址：0x1ee08
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getOutPutDataEnergy(audio::audio_out_data_energy_t*) */

int __thiscall
ClientAppSetting::getOutPutDataEnergy(ClientAppSetting *this,audio_out_data_energy_t *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_1 == (audio_out_data_energy_t *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getOutPutDataEnergy",0x3c0,
               "invalid input param\n");
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,4,(uchar **)local_1c,0x14);
    if (iVar1 == 0) {
      local_20[0] = '\"';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      *local_1c[0] = 0;
      local_1c[0][1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_1c[0][2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_1c[0][3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1c[0][3] = 0;
      local_1c[0][4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,4,(uchar *)local_1c[0],0x14,true)
      ;
      if (iVar1 == 0) {
        iVar1 = *local_1c[0];
        iVar2 = local_1c[0][2];
        iVar3 = local_1c[0][3];
        iVar4 = local_1c[0][4];
        *(int *)param_1 = local_1c[0][1];
        *(int *)(param_1 + 8) = iVar3;
        *(int *)(param_1 + 4) = iVar2;
        *(int *)(param_1 + 0xc) = iVar4;
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getOutPutDataEnergy",
                   0x3d4,"rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  return iVar1;
}
