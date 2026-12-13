// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// 名称：FUN_00012d3c
// 地址：0x12d3c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00012d3c(FILE *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  uint __c;

  fputs("commands:\n",param_1);
  for (piVar1 = &DAT_000186dc; *piVar1 != 0; piVar1 = piVar1 + 4) {
    if (((param_2 == 0) || (iVar2 = FUN_00015000(*piVar1,param_2), iVar2 != 0)) &&
       (iVar2 = piVar1[3], iVar2 != 0)) {
      fprintf(param_1,"%s%s ","  ",(char *)*piVar1);
      pbVar3 = (byte *)(iVar2 + -1);
      while( true ) {
        pbVar3 = pbVar3 + 1;
        __c = (uint)*pbVar3;
        if (__c == 0) break;
        fputc(__c,param_1);
        if (__c == 10) {
          fputs("  ",param_1);
        }
      }
      fputc(10,param_1);
    }
  }
  return;
}
