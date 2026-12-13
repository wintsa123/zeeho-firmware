// 功能：发送 ancs_data。
// 名称：send_ancs_data
// 地址：0x2c43c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_ancs_data(undefined4 param_1,byte *param_2,uint param_3)

{
  undefined4 __src;
  void *__s;
  char *__s_00;
  byte *pbVar1;
  byte *pbVar2;
  size_t sVar3;
  char acStack_1040 [16];
  char acStack_1030 [2048];
  char acStack_830 [2052];
  int local_2c;

  __src = indicates._348_4_;
  local_2c = __stack_chk_guard;
  if ((indicates._348_4_ != 0) && (*(char *)indicates._348_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    sVar3 = param_3 * 2 + 1;
    acStack_1040[0] = '\0';
    acStack_1040[1] = '\0';
    acStack_1040[2] = '\0';
    acStack_1040[3] = '\0';
    acStack_1040[4] = '\0';
    acStack_1040[5] = '\0';
    acStack_1040[6] = '\0';
    acStack_1040[7] = '\0';
    acStack_1040[8] = '\0';
    acStack_1040[9] = '\0';
    acStack_1040[10] = '\0';
    acStack_1040[0xb] = '\0';
    acStack_1040[0xc] = 0;
    addr_to_str(acStack_1040,param_1);
    __s = (void *)CsrPmemAlloc(sVar3);
    __s_00 = memset(__s,0,sVar3);
    if (0 < (int)param_3) {
      pbVar1 = param_2;
      do {
        sVar3 = strlen(__s_00);
        pbVar2 = pbVar1 + 1;
        sprintf(__s_00 + sVar3,"%c",(uint)*pbVar1);
        pbVar1 = pbVar2;
      } while (pbVar2 != param_2 + param_3);
    }
    memset(acStack_1030,0,0x800);
    snprintf(acStack_1030,0x800,"%s%03x%s",acStack_1040,param_3,__s_00);
    FUN_00023adc(acStack_830,"param",acStack_1030);
    FUN_00021644(acStack_830);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
