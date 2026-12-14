// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、strcpy、CsrPmemAlloc、FUN_0001e62c、get_log_level，使用字符串 "goc_app"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026490
// 地址：0x26490
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00026490(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 byte *param_7)

{
  undefined4 __src;
  void *__s;
  char *__s_00;
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  size_t sVar4;
  char acStack_894 [100];
  char acStack_830 [2052];
  int local_2c;

  __src = indicates._340_4_;
  local_2c = __stack_chk_guard;
  if ((indicates._340_4_ != 0) && (*(char *)indicates._340_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    sVar4 = param_6 * 2 + 1;
    strcpy(acStack_830,(char *)__src);
    __s = (void *)CsrPmemAlloc(sVar4);
    __s_00 = memset(__s,0,sVar4);
    if (__s_00 == (char *)0x0) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc_app","err malloc");
      }
    }
    else {
      FUN_000232d0(acStack_830,"connect_cmd",5);
      memset(acStack_894,0,100);
      if (0 < param_6) {
        pbVar2 = param_7;
        do {
          sVar4 = strlen(__s_00);
          pbVar3 = pbVar2 + 1;
          sprintf(__s_00 + sVar4,"%02X",(uint)*pbVar2);
          pbVar2 = pbVar3;
        } while (pbVar3 != param_7 + param_6);
      }
      snprintf(acStack_894,100,"%d,%d,%d,%d,%d,%s",param_2,param_3,param_4,param_5,param_6,__s_00);
      FUN_00023adc(acStack_830,"param",acStack_894);
      FUN_00021644(acStack_830);
      CsrPmemFree(__s_00);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
