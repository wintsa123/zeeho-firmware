// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputc、fprintf、fputs，使用字符串 "(NULL)"，并访问全局量 LAB_00056994，根据条件分支处理。
// 名称：FUN_0005694e
// 地址：0x5694e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005694e(undefined4 *param_1,int param_2)

{
  char *__s;
  FILE *__stream;
  uint __c;
  uint uVar1;
  byte *pbVar2;

  if (param_1[0x1f] != 0) {
    return;
  }
  if (param_2 == 0) {
    __stream = (FILE *)*param_1;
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
LAB_00056994:
        fputc(__c,(FILE *)*param_1);
      }
      else {
        if (-1 < (int)(__c << 0x18)) goto LAB_00056994;
        fprintf((FILE *)*param_1,"#%X");
      }
    } while ((byte *)(param_2 + 0x27) != pbVar2);
    __stream = (FILE *)*param_1;
    __s = "...";
  }
  fputs(__s,__stream);
  return;
}
