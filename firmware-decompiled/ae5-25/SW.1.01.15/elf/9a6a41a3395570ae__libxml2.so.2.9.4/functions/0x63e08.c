// 功能：实现 xmlDebugDumpString：输出日志或调试信息；调用 fputc、fprintf、fwrite，使用字符串 "(NULL)"，并访问全局量 LAB_00063e76，根据条件分支处理。
// 名称：xmlDebugDumpString
// 地址：0x63e08
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDebugDumpString(FILE *param_1,int param_2)

{
  uint __c;
  char *__ptr;
  uint uVar1;
  size_t __n;
  uint uVar2;
  byte *pbVar3;

  if (param_1 == (FILE *)0x0) {
    param_1 = stdout;
  }
  if (param_2 == 0) {
    __n = 6;
    __ptr = "(NULL)";
  }
  else {
    pbVar3 = (byte *)(param_2 + -1);
    do {
      while( true ) {
        pbVar3 = pbVar3 + 1;
        uVar1 = (uint)*pbVar3;
        if (uVar1 == 0) {
          return;
        }
        uVar2 = uVar1 - 9 & 0xff;
        if (0x17 < uVar2) break;
        __c = 0x20;
        if (-1 < (int)((0x800013U >> uVar2) << 0x1f)) {
LAB_00063e76:
          __c = uVar1;
        }
        fputc(__c,param_1);
        if ((byte *)(param_2 + 0x27) == pbVar3) goto LAB_00063e64;
      }
      if ((*pbVar3 & 0x80) == 0) goto LAB_00063e76;
      fprintf(param_1,"#%X");
    } while ((byte *)(param_2 + 0x27) != pbVar3);
LAB_00063e64:
    __n = 3;
    __ptr = "...";
  }
  fwrite(__ptr,1,__n,param_1);
  return;
}
