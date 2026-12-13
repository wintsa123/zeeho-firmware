// 功能：功能未能确认；可见对 fputc、fputs 的调用。
// 名称：xmlDebugDumpString
// 地址：0x57934
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDebugDumpString(FILE *param_1,int param_2)

{
  char *__s;
  uint __c;
  uint uVar1;
  byte *pbVar2;

  if (param_1 == (FILE *)0x0) {
    param_1 = stdout;
  }
  if (param_2 == 0) {
    __s = "(NULL)";
  }
  else {
    pbVar2 = (byte *)(param_2 + -1);
    do {
      pbVar2 = pbVar2 + 1;
      __c = (uint)*pbVar2;
      if (__c == 0) {
        return;
      }
      uVar1 = __c - 9 & 0xff;
      if ((uVar1 < 0x18) && ((int)((0x800013U >> uVar1) << 0x1f) < 0)) {
        __c = 0x20;
LAB_00057980:
        fputc(__c,param_1);
      }
      else {
        if (-1 < (int)(__c << 0x18)) goto LAB_00057980;
        fprintf(param_1,"#%X");
      }
    } while (pbVar2 != (byte *)(param_2 + 0x27));
    __s = "...";
  }
  fputs(__s,param_1);
  return;
}
