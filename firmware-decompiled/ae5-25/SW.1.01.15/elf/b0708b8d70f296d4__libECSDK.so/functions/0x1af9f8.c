// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// 名称：FUN_001af9f8
// 地址：0x1af9f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * FUN_001af9f8(void)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;

  iVar1 = FUN_001af000("identity","identity");
  if (iVar1 != 0) {
    pcVar2 = (char *)(*DAT_003624e8)("identity");
    return pcVar2;
  }
  pcVar2 = (char *)(*DAT_003624dc)(10);
  if (pcVar2 != (char *)0x0) {
    iVar1 = FUN_001af000("identity","identity");
    pcVar3 = pcVar2;
    if (iVar1 == 0) {
      builtin_strncpy(pcVar2,"identity, ",10);
      pcVar3 = pcVar2 + 10;
    }
    pcVar3[-2] = '\0';
  }
  return pcVar2;
}
