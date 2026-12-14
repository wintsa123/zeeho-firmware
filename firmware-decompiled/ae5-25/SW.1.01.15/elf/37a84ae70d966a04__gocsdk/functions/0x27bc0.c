// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、strcpy、builtin_strncpy、strtok、strlen，使用字符串 "Oct 27 2025"，根据条件分支处理。
// 名称：FUN_00027bc0
// 地址：0x27bc0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00027bc0(void)

{
  undefined4 __src;
  char *pcVar1;
  size_t sVar2;
  char *param4;
  int iVar3;
  char *param0;
  undefined4 local_8ac;
  undefined4 local_8a8;
  undefined4 local_8a4;
  undefined2 local_8a0;
  char local_89c [108];
  char acStack_830 [2052];
  int local_2c;

  __src = indicates._36_4_;
  local_2c = __stack_chk_guard;
  if ((indicates._36_4_ != 0) && (*(char *)indicates._36_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    local_89c[0xc] = '\0';
    local_89c[0xd] = '\0';
    local_89c[0xe] = '\0';
    local_89c[0xf] = '\0';
    local_89c[0x10] = '\0';
    local_89c[0x11] = '\0';
    local_89c[0x12] = '\0';
    local_89c[0x13] = '\0';
    param0 = local_89c + 0x28;
    local_89c[0x14] = '\0';
    local_89c[0x15] = '\0';
    local_89c[0x16] = '\0';
    local_89c[0x17] = '\0';
    builtin_strncpy(local_89c,"Oct 27 2025",0xc);
    local_89c[0x18] = '\0';
    local_89c[0x19] = '\0';
    local_89c[0x1a] = '\0';
    local_89c[0x1b] = '\0';
    local_89c[0x1c] = '\0';
    local_89c[0x1d] = '\0';
    local_89c[0x1e] = '\0';
    local_89c[0x1f] = '\0';
    local_89c[0x20] = '\0';
    local_89c[0x21] = '\0';
    local_89c[0x22] = '\0';
    local_89c[0x23] = '\0';
    local_89c[0x24] = '\0';
    local_89c[0x25] = '\0';
    local_89c[0x26] = '\0';
    local_89c[0x27] = '\0';
    local_8ac = 0;
    local_8a4 = 0;
    local_8a0 = 0;
    local_8a8 = 0;
    pcVar1 = strtok(local_89c," ");
    sVar2 = strlen(pcVar1);
    memcpy(&local_8ac,pcVar1,sVar2);
    pcVar1 = strtok((char *)0x0," ");
    sVar2 = strlen(pcVar1);
    memcpy(&local_8a8,pcVar1,sVar2);
    pcVar1 = strtok((char *)0x0," ");
    sVar2 = strlen(pcVar1);
    memcpy(&local_8a4,pcVar1,sVar2);
    pcVar1 = (char *)profile_driver_version();
    param4 = (char *)gbts_version();
    snprintf(param0,0x41,"GBTS%s%s%s",pcVar1,param4,"A2.81");
    iVar3 = FUN_0001e62c();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,"goc_app","Goc bluetooth version : %s",param0);
    }
    FUN_00023adc(acStack_830,"version",param0);
    FUN_00021644(acStack_830);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
