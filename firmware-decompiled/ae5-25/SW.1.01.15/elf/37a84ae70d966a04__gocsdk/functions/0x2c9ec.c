// 功能：发送 set_current_player。
// 名称：send_set_current_player
// 地址：0x2c9ec
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_set_current_player(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char local_858 [12];
  char local_84c [12];
  undefined4 local_840;
  undefined4 local_83c;
  undefined4 local_838;
  undefined1 local_834;
  char local_830 [2052];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s playId:%d result:%d","send_set_current_player",param_2,
                        (uint)(param_3 != 0x8000));
  }
  memset(local_830,0,0x802);
  local_83c = 0;
  local_840 = 0;
  local_838 = 0;
  local_834 = 0;
  builtin_strncpy(local_830,"FS[addr:12][playId][res]",0x19);
  addr_to_str(&local_840,param_1);
  FUN_00023adc(local_830,&DAT_0008b2c4,&local_840);
  local_858[4] = '\0';
  local_858[5] = '\0';
  local_858[6] = '\0';
  local_858[7] = '\0';
  local_858[8] = 0;
  local_858[0] = '\0';
  local_858[1] = '\0';
  local_858[2] = '\0';
  local_858[3] = '\0';
  sprintf(local_858,"%04X",param_2);
  FUN_00023adc(local_830,"playId",local_858);
  local_84c[4] = '\0';
  local_84c[5] = '\0';
  local_84c[6] = '\0';
  local_84c[7] = '\0';
  local_84c[8] = 0;
  local_84c[0] = '\0';
  local_84c[1] = '\0';
  local_84c[2] = '\0';
  local_84c[3] = '\0';
  sprintf(local_84c,"%02X",(uint)(param_3 != 0x8000));
  FUN_00023adc(local_830,&DAT_0008c044,local_84c);
  FUN_00021644(local_830);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
