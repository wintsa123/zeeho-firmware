// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、addr_to_str、FUN_0001e62c、get_log_level、__android_log_print，使用字符串 "goc_app"，并访问全局量 LAB_00025ddc，根据条件分支处理。
// 名称：FUN_00025cbc
// 地址：0x25cbc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00025cbc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int *param_7,int param_8,byte param_9)

{
  undefined4 __src;
  int iVar1;
  size_t sVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  char *__s;
  int local_dc8;
  char local_db8 [20];
  char local_da4 [20];
  undefined4 local_d90;
  undefined4 local_d8c;
  undefined4 local_d88;
  undefined4 local_d84;
  undefined4 local_d80;
  char acStack_d7c [332];
  char acStack_c30 [1024];
  undefined4 local_830;
  undefined4 local_82c;
  undefined4 local_828;
  undefined4 local_824;
  undefined4 local_820;
  undefined4 local_81c;
  undefined4 local_818;
  undefined4 local_814;
  undefined1 local_810;
  int local_2c;

  __s = acStack_d7c;
  local_2c = __stack_chk_guard;
  local_d90 = 0;
  local_d8c = 0;
  local_d88 = 0;
  local_d84 = 0;
  local_d80 = 0;
  memset(acStack_c30,0,0x400);
  memset(__s,0,0x14c);
  addr_to_str(&local_d90,param_4);
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","type:%d,rssi:%d,cod:%06X svc_cnt:%d",param_2,(uint)param_9,
                        param_3,param_8);
  }
  if (param_2 == 2) {
    if (param_8 < 1 || (param_6 == 0 || param_7 == (int *)0x0)) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 1)) {
        local_dc8 = param_8;
      }
      else {
        local_dc8 = param_8;
        __android_log_print(6,"goc_app","svc_cnt=%d servicelist=%p",param_8,param_7);
      }
    }
    else {
      pbVar5 = (byte *)(param_6 + -1);
      local_dc8 = param_8;
      iVar1 = 0;
      do {
        while( true ) {
          pbVar5 = pbVar5 + 1;
          if (*pbVar5 < 2) break;
          if ((*pbVar5 == 2) && (iVar6 = *param_7, iVar6 != 0)) {
            pbVar4 = (byte *)(iVar6 + -1);
            iVar3 = 0;
            do {
              pbVar4 = pbVar4 + 1;
              iVar3 = iVar3 + (uint)*pbVar4;
            } while (pbVar4 != (byte *)(iVar6 + 0xf));
            if (iVar3 == 0) {
              local_810 = 0;
              iVar3 = 0;
              local_830 = 0;
              local_82c = 0;
              local_828 = 0;
              local_824 = 0;
              local_820 = 0;
              local_81c = 0;
              local_818 = 0;
              local_814 = 0;
              while( true ) {
                sVar2 = strlen((char *)&local_830);
                pbVar4 = (byte *)(iVar6 + iVar3);
                iVar3 = iVar3 + 1;
                sprintf((char *)((int)&local_830 + sVar2),"%02X",(uint)*pbVar4);
                if (iVar3 == 0x10) break;
                iVar6 = *param_7;
              }
              iVar6 = FUN_0001e62c();
              if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
                __android_log_print(4,"goc_app","uuid_sum is zero:%s",&local_830);
              }
              goto LAB_00025ddc;
            }
            iVar3 = 0;
            while( true ) {
              sVar2 = strlen(__s);
              pbVar4 = (byte *)(iVar6 + iVar3);
              iVar3 = iVar3 + 1;
              sprintf(__s + sVar2,"%02X",(uint)*pbVar4);
              if (iVar3 == 0x10) break;
              iVar6 = *param_7;
            }
          }
LAB_00025dc4:
          iVar1 = iVar1 + 1;
          param_7 = param_7 + 1;
          if (param_8 <= iVar1) goto LAB_00025dec;
        }
        if (*param_7 == 0) goto LAB_00025dc4;
LAB_00025ddc:
        iVar1 = iVar1 + 1;
        param_7 = param_7 + 1;
        local_dc8 = local_dc8 + -1;
      } while (iVar1 < param_8);
    }
LAB_00025dec:
    snprintf(acStack_c30,0x400,"%02d%s",local_dc8,__s);
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc_app","uuid buf:%s",acStack_c30);
    }
    local_db8[4] = '\0';
    local_db8[5] = '\0';
    local_db8[6] = '\0';
    local_db8[7] = '\0';
    local_db8[8] = '\0';
    local_db8[9] = '\0';
    local_db8[10] = '\0';
    local_db8[0xb] = '\0';
    local_db8[0xc] = '\0';
    local_db8[0xd] = '\0';
    local_db8[0xe] = '\0';
    local_db8[0xf] = '\0';
    local_db8[0x10] = 0;
    local_db8[0] = '\0';
    local_db8[1] = '\0';
    local_db8[2] = '\0';
    local_db8[3] = '\0';
    snprintf(local_db8,0x11,"%06X",param_3,__s);
    local_da4[4] = '\0';
    local_da4[5] = '\0';
    local_da4[6] = '\0';
    local_da4[7] = '\0';
    local_da4[8] = '\0';
    local_da4[9] = '\0';
    local_da4[10] = '\0';
    local_da4[0xb] = '\0';
    local_da4[0xc] = '\0';
    local_da4[0xd] = '\0';
    local_da4[0xe] = '\0';
    local_da4[0xf] = '\0';
    local_da4[0x10] = 0;
    local_da4[0] = '\0';
    local_da4[1] = '\0';
    local_da4[2] = '\0';
    local_da4[3] = '\0';
    snprintf(local_da4,0x11,"%02X",(uint)param_9);
    __src = indicates._64_4_;
    if ((indicates._64_4_ != 0) && (*(char *)indicates._64_4_ != '\0')) {
      memset(&local_830,0,0x802);
      strcpy((char *)&local_830,(char *)__src);
      FUN_000232d0(&local_830,"index",param_1);
      FUN_000232d0(&local_830,&DAT_0008b324,2);
      FUN_00023adc(&local_830,"uuid",acStack_c30);
      FUN_00023adc(&local_830,"name",param_5);
      FUN_00023adc(&local_830,&DAT_0008b6f4,local_db8);
      FUN_00023adc(&local_830,&DAT_0008b2c4,&local_d90);
      FUN_00023adc(&local_830,&DAT_0008b6f8,local_da4);
      FUN_00021644(&local_830);
    }
  }
  else {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc_app","Not phone type");
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
