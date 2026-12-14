// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、fprintf、iconv_open、fwrite、fopen，使用字符串 "--encoding"，并访问全局量 LAB_000113ec，根据条件分支处理。
// 名称：FUN_000112c0
// 地址：0x112c0
// 组件：trietool-0.2
// 反编译器：Ghidra 12.2

int FUN_000112c0(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  iconv_t pvVar2;
  FILE *__stream;
  int iVar3;
  char *__fromcode;
  char *pcVar4;
  undefined4 uVar5;
  char acStack_528 [256];
  undefined1 auStack_428 [1028];

  pcVar4 = (char *)*param_2;
  uVar5 = *(undefined4 *)(param_3 + 8);
  if ((((*pcVar4 == '-') && (pcVar4[1] == 'e')) && (pcVar4[2] == '\0')) ||
     (iVar1 = strcmp(pcVar4,"--encoding"), iVar1 == 0)) {
    if (param_1 < 2) {
      fprintf(stderr,"delete-list option \"%s\" requires encoding name",pcVar4);
      return 1;
    }
    if (param_1 == 2) goto LAB_000113ec;
    __fromcode = (char *)param_2[1];
    pcVar4 = (char *)param_2[2];
    if (__fromcode == (char *)0x0) {
      iVar1 = 3;
    }
    else {
      pvVar2 = iconv_open("UCS-4LE",__fromcode);
      if (pvVar2 == (iconv_t)0xffffffff) {
        fprintf(stderr,"Conversion from \"%s\" to \"%s\" is not supported.\n",__fromcode,"UCS-4LE");
        return 3;
      }
      *(iconv_t *)(param_3 + 8) = pvVar2;
      iVar1 = 3;
    }
  }
  else {
    if (param_1 < 1) {
      param_1 = 0;
LAB_000113ec:
      fwrite("delete-list requires input word list file name\n",1,0x2f,stderr);
      return param_1;
    }
    iVar1 = 1;
    __fromcode = (char *)0x0;
  }
  __stream = fopen(pcVar4,"r");
  if (__stream == (FILE *)0x0) {
    fprintf(stderr,"delete-list: Cannot open input file \"%s\"\n",pcVar4);
  }
  else {
    while (pcVar4 = fgets(acStack_528,0x100,__stream), pcVar4 != (char *)0x0) {
      pcVar4 = (char *)FUN_000110b4(acStack_528);
      if (*pcVar4 != '\0') {
        FUN_000111f4(*(undefined4 *)(param_3 + 8),pcVar4,auStack_428);
        iVar3 = trie_delete(*(undefined4 *)(param_3 + 0x10),auStack_428);
        if (iVar3 == 0) {
          fprintf(stderr,"No entry \'%s\'. Not deleted.\n",pcVar4);
        }
      }
    }
    fclose(__stream);
  }
  if (__fromcode != (char *)0x0) {
    iconv_close(*(iconv_t *)(param_3 + 8));
    *(undefined4 *)(param_3 + 8) = uVar5;
  }
  return iVar1;
}
