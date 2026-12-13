// 功能：功能未能确认；可见对 putchar 的调用。
// 名称：FUN_00015254
// 地址：0x15254
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000150fe) */

void FUN_00015254(int param_1,char *param_2,byte *param_3,ulong param_4)

{
  byte *pbVar1;

  if ((param_1 < DAT_0002a174) || (FUN_00015114(), DAT_0002a298 != 0)) {
    return;
  }
  printf("%s - hexdump(len=%lu):",param_2,param_4);
  if (param_3 == (byte *)0x0) {
    printf(" [NULL]");
  }
  else {
    pbVar1 = param_3 + param_4;
    for (; param_3 != pbVar1; param_3 = param_3 + 1) {
      printf(" %02x",(uint)*param_3);
    }
  }
  putchar(10);
  return;
}
