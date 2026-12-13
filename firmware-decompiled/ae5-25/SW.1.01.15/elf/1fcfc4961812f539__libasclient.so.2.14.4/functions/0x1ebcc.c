// 功能：ClientAppSetting：读取 Loudness。
// 名称：getLoudness
// 地址：0x1ebcc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getLoudness(audio_loudness_param_t*) */

int __thiscall ClientAppSetting::getLoudness(ClientAppSetting *this,audio_loudness_param_t *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  RemoteCall *this_00;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_1 == (audio_loudness_param_t *)0x0) {
    iVar2 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getLoudness",0x348,
               "invalid input param\n");
  }
  else {
    iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,4,(uchar **)local_1c,0xc);
    if (iVar2 == 0) {
      local_20[0] = '\x1b';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_1c[0][0] = 0;
      local_1c[0][1] = 0;
      local_1c[0][1] = 0;
      local_1c[0][2] = 0;
      iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,4,(uchar *)local_1c[0],0xc,true);
      if (iVar2 == 0) {
        iVar3 = local_1c[0][2];
        uVar1 = *(undefined2 *)((int)local_1c[0] + 6);
        iVar2 = *local_1c[0];
        *(short *)param_1 = (short)local_1c[0][1];
        *(short *)(param_1 + 4) = (short)iVar3;
        this_00 = *(RemoteCall **)(this + 4);
        *(undefined2 *)(param_1 + 2) = uVar1;
        iVar3 = RemoteCall::rcfree(this_00,local_20,local_1c[0]);
      }
      else {
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar3 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getLoudness",0x35e,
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
