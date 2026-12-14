// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 addr_to_str、spp_get_connection_by_addr_ex、FUN_0001e62c、get_log_level、__android_log_print，使用字符串 "goc_app"，并访问全局量 DAT_0008b2c4，根据条件分支处理。
// 名称：FUN_00028bf8
// 地址：0x28bf8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00028bf8(int param_1)

{
  undefined4 __src;
  uint uVar1;
  int iVar2;
  uint param3;
  char *param0;
  int iVar3;
  byte *pbVar4;
  undefined4 local_878;
  undefined4 local_874;
  undefined1 local_870;
  undefined4 local_86c;
  undefined4 local_868;
  undefined4 local_864;
  undefined4 local_860;
  undefined4 local_85c;
  undefined4 local_858;
  undefined4 local_854;
  undefined4 local_850;
  undefined4 local_84c;
  undefined4 local_848;
  undefined4 local_844;
  undefined4 local_840;
  undefined4 local_83c;
  undefined4 local_838;
  undefined4 local_834;
  char acStack_830 [2052];
  int local_2c;

  local_854 = 0;
  local_850 = 0;
  local_2c = __stack_chk_guard;
  local_84c = 0;
  local_848 = 0;
  local_844 = 0;
  local_868 = 0;
  local_840 = 0;
  local_864 = 0;
  local_83c = 0;
  local_860 = 0;
  local_838 = 0;
  local_85c = 0;
  local_834 = 0;
  local_86c = 0;
  local_858 = 0;
  if (param_1 != 0) {
    addr_to_str(&local_86c,param_1);
  }
  uVar1 = spp_get_connection_by_addr_ex(param_1);
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc_app","connection index:%d",uVar1);
  }
  if (uVar1 < 0x14) {
    iVar2 = spp_get_uuid(uVar1);
    param3 = spp_get_channel_by_connect(uVar1);
    cmd_spp_status[uVar1] = 1;
    __src = indicates._264_4_;
    if ((indicates._264_4_ != 0) && (*(char *)indicates._264_4_ != '\0')) {
      memset(acStack_830,0,0x802);
      strcpy(acStack_830,(char *)__src);
      FUN_00023c6c(param_1);
      iVar3 = 0;
      if (iVar2 != 0) {
        pbVar4 = (byte *)(iVar2 + -1);
        iVar3 = 0;
        param0 = (char *)&local_858;
        do {
          pbVar4 = pbVar4 + 1;
          iVar3 = iVar3 + (uint)*pbVar4;
          sprintf(param0,"%02X",(uint)*pbVar4);
          param0 = param0 + 2;
        } while (pbVar4 != (byte *)(iVar2 + 0xf));
      }
      local_874 = 0;
      local_870 = 0;
      local_878 = 0;
      snprintf((char *)&local_878,9,"%02X",param3);
      FUN_00023adc(acStack_830,&DAT_0008b2c4,&local_86c);
      FUN_00023adc(acStack_830,"channel",&local_878);
      FUN_00023adc(acStack_830,"uuid",&local_858);
      FUN_00021644(acStack_830);
      iVar2 = spp_is_server(uVar1);
      if (iVar2 == 0) {
        iVar2 = FUN_0001e62c();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,"goc_app","SPP IS NOT SSEVER\n");
        }
      }
      else {
        iVar2 = FUN_0001e62c();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,"goc_app","SPP IS SSEVER");
        }
        CsrBtSppAppReActive(uVar1);
      }
      if (iVar3 != 0) {
        FUN_000374fc(3);
      }
    }
  }
  else {
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,"goc_app","%s get index err :%d","send_spp_connect_fail",uVar1);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
