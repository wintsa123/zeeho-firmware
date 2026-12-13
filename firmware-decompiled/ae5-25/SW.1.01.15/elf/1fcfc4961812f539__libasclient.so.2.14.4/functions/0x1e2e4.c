// 功能：ClientAppSetting：读取 EqualizerQValueTable。
// 名称：getEqualizerQValueTable
// 地址：0x1e2e4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getEqualizerQValueTable(audio::audio_eq_qvalue_table_t*) */

int __thiscall
ClientAppSetting::getEqualizerQValueTable(ClientAppSetting *this,audio_eq_qvalue_table_t *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_1 == (audio_eq_qvalue_table_t *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getEqualizerQValueTable",
               0x147,"invalid input param\n",this,0);
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,4,(uchar **)local_1c,0x44);
    if (iVar1 == 0) {
      local_20[0] = '\t';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      memset(local_1c[0],0,0x44);
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,4,(uchar *)local_1c[0],0x44,true)
      ;
      if (iVar1 == 0) {
        piVar3 = local_1c[0] + 1;
        do {
          piVar4 = piVar3 + 4;
          iVar5 = piVar3[1];
          iVar2 = piVar3[2];
          iVar1 = piVar3[3];
          *(int *)param_1 = *piVar3;
          *(int *)(param_1 + 4) = iVar5;
          *(int *)(param_1 + 8) = iVar2;
          *(int *)(param_1 + 0xc) = iVar1;
          piVar3 = piVar4;
          param_1 = param_1 + 0x10;
        } while (piVar4 != local_1c[0] + 0x11);
        iVar1 = *local_1c[0];
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getEqualizerQValueTable",
                   0x15a,"rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  return iVar1;
}
