// 功能：发送 player_info。
// 名称：send_player_info
// 地址：0x2cfcc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_player_info(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,
                     undefined4 param_5,byte param_6,int param_7,ushort param_8,ushort param_9,
                     undefined4 param_10)

{
  undefined4 __src;
  int iVar1;
  undefined4 *puVar2;
  char *__s;
  undefined4 local_8ac;
  undefined4 local_8a8;
  undefined1 local_8a4;
  undefined4 local_8a0;
  undefined4 local_89c;
  undefined1 local_898;
  undefined4 local_894;
  undefined4 local_890;
  undefined1 local_88c;
  undefined4 local_888;
  undefined4 local_884;
  undefined1 local_880;
  undefined4 local_87c;
  undefined4 local_878;
  undefined1 local_874;
  undefined4 local_870;
  undefined4 local_86c;
  undefined1 local_868;
  undefined4 local_864;
  undefined4 local_860;
  undefined4 local_85c;
  undefined1 local_858;
  char local_854 [12];
  uint local_848;
  undefined4 local_844;
  undefined4 local_840;
  undefined4 local_83c;
  undefined4 local_838;
  undefined1 local_834;
  undefined4 local_830;
  undefined4 uStack_82c;
  undefined1 local_828;
  undefined1 auStack_827 [2043];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s playerCount:%d\n","send_player_info",param_2);
  }
  if (param_2 == 0xff) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc_app","send_player_info over");
    }
    local_830 = 0x615b5046;
    uStack_82c = 0x5d726464;
    local_828 = 0;
    memset(auStack_827,0,0x3fd);
    local_854[4] = '\0';
    local_854[5] = '\0';
    local_854[6] = '\0';
    local_854[7] = '\0';
    local_854[8] = '\0';
    local_854[9] = '\0';
    local_854[10] = '\0';
    local_854[0xb] = '\0';
    local_848 = local_848 & 0xffffff00;
    local_854[0] = '\0';
    local_854[1] = '\0';
    local_854[2] = '\0';
    local_854[3] = '\0';
    addr_to_str(local_854,param_1);
    FUN_00023adc(&local_830,&DAT_0008b2c4,local_854);
    FUN_00021644(&local_830);
  }
  else {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc_app","%s playerName:%s\n","send_player_info",param_10);
    }
    puVar2 = (undefined4 *)(param_7 + -4);
    local_854[4] = '\0';
    local_854[5] = '\0';
    local_854[6] = '\0';
    local_854[7] = '\0';
    local_854[8] = '\0';
    local_854[9] = '\0';
    local_854[10] = '\0';
    local_854[0xb] = '\0';
    local_848 = 0;
    local_844 = 0;
    local_840 = 0;
    local_83c = 0;
    local_838 = 0;
    local_834 = 0;
    local_854[0] = '\0';
    local_854[1] = '\0';
    local_854[2] = '\0';
    local_854[3] = '\0';
    __s = local_854;
    do {
      puVar2 = puVar2 + 1;
      sprintf(__s,"%08X",*puVar2);
      __src = indicates._208_4_;
      __s = __s + 8;
    } while (puVar2 != (undefined4 *)(param_7 + 0xc));
    if ((indicates._208_4_ != 0) && (*(char *)indicates._208_4_ != '\0')) {
      memset(&local_830,0,0x802);
      strcpy((char *)&local_830,(char *)__src);
      local_860 = 0;
      local_85c = 0;
      local_864 = 0;
      local_858 = 0;
      addr_to_str(&local_864,param_1);
      FUN_00023adc(&local_830,&DAT_0008b2c4,&local_864);
      FUN_000232d0(&local_830,"playerCount",param_2);
      local_8a8 = 0;
      local_8a4 = 0;
      local_8ac = 0;
      sprintf((char *)&local_8ac,"%04X",param_3);
      FUN_00023adc(&local_830,"playerId",&local_8ac);
      local_89c = 0;
      local_898 = 0;
      local_8a0 = 0;
      sprintf((char *)&local_8a0,"%02X",param_4);
      FUN_00023adc(&local_830,"majorType",&local_8a0);
      local_890 = 0;
      local_88c = 0;
      local_894 = 0;
      sprintf((char *)&local_894,"%08X",param_5);
      FUN_00023adc(&local_830,"subType",&local_894);
      local_884 = 0;
      local_880 = 0;
      local_888 = 0;
      sprintf((char *)&local_888,"%02X",(uint)param_6);
      FUN_00023adc(&local_830,"playbackStatus",&local_888);
      FUN_00023adc(&local_830,&DAT_0008c1a8,local_854);
      local_878 = 0;
      local_874 = 0;
      local_87c = 0;
      sprintf((char *)&local_87c,"%04X",(uint)param_8);
      FUN_00023adc(&local_830,"charset",&local_87c);
      local_86c = 0;
      local_868 = 0;
      local_870 = 0;
      sprintf((char *)&local_870,"%04X",(uint)param_9);
      FUN_00023adc(&local_830,"playerNameLen",&local_870);
      FUN_00023adc(&local_830,"playerName",param_10);
      FUN_00021644(&local_830);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
