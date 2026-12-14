// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 gap_get_local_address、__tls_get_addr、builtin_strncpy、snprintf、memset，使用字符串 "null"，并访问全局量 PTR_000b0340，根据条件分支处理。
// 名称：FUN_00027dd4
// 地址：0x27dd4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00027dd4(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_828 [2052];
  int local_24;

  local_24 = __stack_chk_guard;
  puVar2 = (undefined4 *)gap_get_local_address();
  if (puVar2 == (undefined4 *)0x0) {
    pcVar3 = (char *)__tls_get_addr(&PTR_000b0340);
    builtin_strncpy(pcVar3,"null",5);
  }
  else {
    uVar1 = *(ushort *)((int)puVar2 + 6);
    pcVar3 = (char *)__tls_get_addr(&PTR_000b0340);
    snprintf(pcVar3,0x14,"%04X%02X%06X",(uint)uVar1,(uint)*(byte *)(puVar2 + 1),*puVar2);
  }
  uVar4 = indicates._20_4_;
  if ((indicates._20_4_ != 0) && (*(char *)indicates._20_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)uVar4);
    uVar4 = __tls_get_addr(&PTR_000b0340);
    FUN_00023adc(acStack_828,&DAT_0008b2c4,uVar4);
    FUN_00021644(acStack_828);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
