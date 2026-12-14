// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 addr_to_str、sprintf、read_pair_list、FUN_00023520、strcmp，使用字符串 "%02X"，并访问全局量 DAT_0008b2c4，根据条件分支处理。
// 名称：FUN_00028a70
// 地址：0x28a70
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00028a70(undefined4 param_1,int param_2,int param_3)

{
  undefined4 __src;
  int iVar1;
  void *pvVar2;
  uint param3;
  char *param0;
  byte *pbVar3;
  char local_874 [12];
  undefined1 auStack_868 [20];
  char local_854 [36];
  char acStack_830 [97];
  undefined1 local_7cf;
  undefined1 local_7ce;
  undefined1 local_7cd;
  int local_2c;

  local_2c = __stack_chk_guard;
  cmd_spp_status[param_2] = 1;
  addr_to_str(auStack_868,param_1);
  local_854[4] = '\0';
  local_854[5] = '\0';
  local_854[6] = '\0';
  local_854[7] = '\0';
  local_854[8] = '\0';
  local_854[9] = '\0';
  local_854[10] = '\0';
  local_854[0xb] = '\0';
  local_854[0xc] = '\0';
  local_854[0xd] = '\0';
  local_854[0xe] = '\0';
  local_854[0xf] = '\0';
  local_854[0x10] = '\0';
  local_854[0x11] = '\0';
  local_854[0x12] = '\0';
  local_854[0x13] = '\0';
  local_854[0x14] = '\0';
  local_854[0x15] = '\0';
  local_854[0x16] = '\0';
  local_854[0x17] = '\0';
  local_854[0x18] = '\0';
  local_854[0x19] = '\0';
  local_854[0x1a] = '\0';
  local_854[0x1b] = '\0';
  local_854[0x1c] = '\0';
  local_854[0x1d] = '\0';
  local_854[0x1e] = '\0';
  local_854[0x1f] = '\0';
  local_854[0x20] = 0;
  local_854[0] = '\0';
  local_854[1] = '\0';
  local_854[2] = '\0';
  local_854[3] = '\0';
  if (param_3 != 0) {
    pbVar3 = (byte *)(param_3 + -1);
    param0 = local_854;
    do {
      pbVar3 = pbVar3 + 1;
      sprintf(param0,"%02X",(uint)*pbVar3);
      param0 = param0 + 2;
    } while (pbVar3 != (byte *)(param_3 + 0xf));
  }
  read_pair_list(send_pair_list + 1);
  FUN_00023520();
  iVar1 = strcmp("00000000DECAFADEDECADEAFDECACAFF",local_854);
  if (iVar1 == 0) {
    pvVar2 = memcpy(acStack_830,
                    "FECACADEAFDECADEDEFACADE00000000770A6A10A222F2865F41191D020303021A29EAAB0173BC881C454DE166248D2D"
                    ,0x61);
    local_7cf = 0;
    local_7ce = 0;
    local_7cd = 0;
    FUN_00025924(param_1,pvVar2);
  }
  __src = indicates._252_4_;
  if ((indicates._252_4_ != 0) && (*(char *)indicates._252_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    param3 = spp_get_channel_by_connect(param_2);
    local_874[4] = '\0';
    local_874[5] = '\0';
    local_874[6] = '\0';
    local_874[7] = '\0';
    local_874[8] = 0;
    local_874[0] = '\0';
    local_874[1] = '\0';
    local_874[2] = '\0';
    local_874[3] = '\0';
    snprintf(local_874,9,"%02X",param3);
    FUN_00023c6c(param_1);
    FUN_00023adc(acStack_830,&DAT_0008b2c4,auStack_868);
    FUN_00023adc(acStack_830,"channel",local_874);
    FUN_00023adc(acStack_830,"uuid",local_854);
    FUN_00021644(acStack_830);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
