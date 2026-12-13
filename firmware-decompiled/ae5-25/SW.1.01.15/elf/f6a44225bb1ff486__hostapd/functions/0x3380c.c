// 功能：功能未能确认；可见对 putchar 的调用。
// 名称：FUN_0003380c
// 地址：0x3380c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003380c(int param_1,undefined4 param_2,byte *param_3,int param_4)

{
  int iVar1;
  char *__format;
  undefined4 unaff_r4;
  byte *pbVar2;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_lr;

  iVar1 = DAT_000d02dc;
  if (param_1 < DAT_000cf808) {
    return;
  }
  FUN_00033698();
  if (DAT_000d02d8 != 0) {
    return;
  }
  printf("%s - hexdump(len=%lu):",param_2,param_4,iVar1,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
  if (param_3 == (byte *)0x0) {
    __format = " [NULL]";
  }
  else {
    if (iVar1 != 0) {
      pbVar2 = param_3 + param_4;
      for (; param_3 != pbVar2; param_3 = param_3 + 1) {
        printf(" %02x",(uint)*param_3);
      }
      goto LAB_00017794;
    }
    __format = " [REMOVED]";
  }
  printf(__format);
LAB_00017794:
  putchar(10);
  return;
}
