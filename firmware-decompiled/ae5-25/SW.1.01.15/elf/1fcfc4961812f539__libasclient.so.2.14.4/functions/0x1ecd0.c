// 功能：ClientAppSetting：读取 Filter。
// 名称：getFilter
// 地址：0x1ecd0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getFilter(audio::audio_filter_parameter_t*) */

int __thiscall ClientAppSetting::getFilter(ClientAppSetting *this,audio_filter_parameter_t *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  uchar *local_20;
  int *local_1c;

  local_20 = (uchar *)0x0;
  local_1c = (int *)0x0;
  if (param_1 == (audio_filter_parameter_t *)0x0) {
    iVar5 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getFilter",0x36b,
               "invalid input param\n");
  }
  else {
    iVar5 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,8,(uchar **)&local_1c,0x14);
    if (iVar5 == 0) {
      *(undefined4 *)(local_20 + 4) = *(undefined4 *)param_1;
      local_20[0] = '\x1c';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      *local_1c = 0;
      local_1c[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_1c[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_1c[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1c[3] = 0;
      local_1c[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar5 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,8,(uchar *)local_1c,0x14,true);
      if (iVar5 == 0) {
        uVar7 = *(undefined2 *)((int)local_1c + 10);
        iVar6 = local_1c[2];
        iVar3 = local_1c[3];
        iVar5 = *local_1c;
        *(int *)param_1 = local_1c[1];
        uVar1 = *(undefined2 *)((int)local_1c + 0xe);
        *(undefined2 *)(param_1 + 6) = uVar7;
        iVar4 = local_1c[4];
        *(undefined2 *)(param_1 + 10) = uVar1;
        uVar2 = *(ushort *)((int)local_1c + 0x12);
        *(short *)(param_1 + 4) = (short)iVar6;
        *(short *)(param_1 + 8) = (short)iVar3;
        *(short *)(param_1 + 0xc) = (short)iVar4;
        uVar7 = 0;
        if (uVar2 < 0x3e) {
          uVar7 = *(undefined2 *)(cf_map_table + (uint)uVar2 * 2);
        }
        *(undefined2 *)(param_1 + 0xe) = uVar7;
      }
      iVar6 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c);
      if (iVar6 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getFilter",0x386,
                   "rcfree error.\n");
        return iVar5;
      }
    }
    else {
      iVar5 = -0x7c6;
    }
  }
  return iVar5;
}
