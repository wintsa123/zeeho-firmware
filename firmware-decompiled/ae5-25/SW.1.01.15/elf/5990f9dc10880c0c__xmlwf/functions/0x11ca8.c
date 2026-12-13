// 功能：功能未能确认；可见对 putc、strrchr 的调用。
// 名称：FUN_00011ca8
// 地址：0x11ca8
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_00011ca8(FILE *param_1,char *param_2)

{
  char *pcVar1;

  putc(0x3c,param_1);
  putc(0x2f,param_1);
  pcVar1 = strrchr(param_2,1);
  if (pcVar1 == (char *)0x0) {
    fputs(param_2,param_1);
  }
  else {
    fwrite(&DAT_00012aac,1,3,param_1);
    fputs(pcVar1 + 1,param_1);
  }
  putc(0x3e,param_1);
  return;
}
