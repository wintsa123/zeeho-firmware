// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputc、fprintf、fwrite，使用字符串 "(NULL)"，并访问全局量 LAB_00062752，根据条件分支处理。
// 名称：FUN_000626ec
// 地址：0x626ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000626ec(undefined4 *param_1,int param_2,int param_3)

{
  uint __c;
  char *__ptr;
  uint uVar1;
  size_t __n;
  uint uVar2;
  FILE *__s;
  byte *pbVar3;

  if (param_2 != 0) {
    return;
  }
  if (param_3 == 0) {
    __s = (FILE *)*param_1;
    __n = 6;
    __ptr = "(NULL)";
  }
  else {
    pbVar3 = (byte *)(param_3 + -1);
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
LAB_00062752:
          __c = uVar1;
        }
        fputc(__c,(FILE *)*param_1);
        if ((byte *)(param_3 + 0x27) == pbVar3) goto LAB_00062740;
      }
      if ((*pbVar3 & 0x80) == 0) goto LAB_00062752;
      fprintf((FILE *)*param_1,"#%X");
    } while ((byte *)(param_3 + 0x27) != pbVar3);
LAB_00062740:
    __n = 3;
    __s = (FILE *)*param_1;
    __ptr = "...";
  }
  fwrite(__ptr,1,__n,__s);
  return;
}
