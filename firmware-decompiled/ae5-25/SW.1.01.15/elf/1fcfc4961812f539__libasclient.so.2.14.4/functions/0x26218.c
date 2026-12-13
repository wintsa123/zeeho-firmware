// 功能：ClientSourceSetting：设置 DacOutPutMapping。
// 名称：setDacOutPutMapping
// 地址：0x26218
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setDacOutPutMapping(audio::audio_dac_output_mapping_tbl_t*) */

int __thiscall
ClientSourceSetting::setDacOutPutMapping
          (ClientSourceSetting *this,audio_dac_output_mapping_tbl_t *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uchar *local_28;
  int *local_24 [2];

  local_28 = (uchar *)0x0;
  local_24[0] = (int *)0x0;
  if (param_1 == (audio_dac_output_mapping_tbl_t *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","setDacOutPutMapping",0x217
               ,"tbl is null\n");
  }
  else if ((((*(int *)param_1 < 0xb) && (*(int *)(param_1 + 4) < 0xb)) &&
           (*(int *)(param_1 + 8) < 0xb)) &&
          (((*(int *)(param_1 + 0xc) < 0xb && (*(int *)(param_1 + 0x10) < 0xb)) &&
           (*(int *)(param_1 + 0x14) < 0xb)))) {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_28,0x1c,(uchar **)local_24,4);
    if (iVar1 == 0) {
      local_28[0] = '\b';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      uVar3 = *(undefined4 *)(param_1 + 4);
      uVar5 = *(undefined4 *)(param_1 + 8);
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(local_28 + 4) = *(undefined4 *)param_1;
      *(undefined4 *)(local_28 + 8) = uVar3;
      *(undefined4 *)(local_28 + 0xc) = uVar5;
      *(undefined4 *)(local_28 + 0x10) = uVar4;
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(local_28 + 0x18) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(local_28 + 0x14) = uVar3;
      *local_24[0] = 0;
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_28,0x1c,(uchar *)local_24[0],4,true)
      ;
      if (iVar1 == 0) {
        iVar1 = *local_24[0];
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
      }
      else {
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
      }
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","setDacOutPutMapping",
                   0x22f,"rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  else {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","setDacOutPutMapping",0x21e
               ,"invalid input parameter\n");
  }
  return iVar1;
}
