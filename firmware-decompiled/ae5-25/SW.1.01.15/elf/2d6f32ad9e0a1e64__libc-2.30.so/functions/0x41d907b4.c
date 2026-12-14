// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、strcmp、malloc、memcpy、stpcpy，使用字符串 "POSIX"，并访问全局量 DAT_41e62110，根据条件分支处理。
// 名称：FUN_41d907b4
// 地址：0x41d907b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41d907b4(int param_1,undefined4 *param_2)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  void *__dest;
  int iVar4;
  size_t __size;
  bool bVar5;
  char *pcVar6;
  char *pcVar7;

  iVar4 = 0;
  __size = 0;
  bVar5 = true;
  do {
    if (iVar4 != 6) {
      if (param_1 == 6) {
        pcVar6 = (char *)param_2[iVar4];
      }
      else if (param_1 == iVar4) {
        pcVar6 = (char *)*param_2;
      }
      else {
        pcVar6 = (char *)(&DAT_41e62110)[iVar4];
      }
      sVar1 = strlen(pcVar6);
      __size = sVar1 + (uint)(byte)(&DAT_41e425a4)[iVar4] + __size + 2;
      if ((bVar5) && ((char *)*param_2 != pcVar6)) {
        iVar2 = strcmp(pcVar6,(char *)*param_2);
        bVar5 = iVar2 == 0;
      }
      if (iVar4 == 0xc) {
        if (bVar5) {
          pcVar6 = (char *)*param_2;
          iVar4 = strcmp(pcVar6,"C");
          if (iVar4 == 0) {
            return "C";
          }
          iVar4 = strcmp(pcVar6,"POSIX");
          if (iVar4 == 0) {
            return "C";
          }
          __dest = malloc(sVar1 + 1);
          if (__dest != (void *)0x0) {
            pcVar6 = memcpy(__dest,pcVar6,sVar1 + 1);
            return pcVar6;
          }
        }
        else {
          pcVar6 = malloc(__size);
          if (pcVar6 != (char *)0x0) {
            iVar4 = 0;
            pcVar3 = pcVar6;
            do {
              if (iVar4 != 6) {
                if (param_1 == 6) {
                  pcVar7 = (char *)param_2[iVar4];
                }
                else if (iVar4 == param_1) {
                  pcVar7 = (char *)*param_2;
                }
                else {
                  pcVar7 = (char *)(&DAT_41e62110)[iVar4];
                }
                pcVar3 = stpcpy(pcVar3,"LC_COLLATE" + (byte)(&DAT_41e306f4)[iVar4]);
                *pcVar3 = '=';
                pcVar7 = stpcpy(pcVar3 + 1,pcVar7);
                pcVar3 = pcVar7 + 1;
                *pcVar7 = ';';
                if (iVar4 == 0xc) {
                  *pcVar7 = '\0';
                  return pcVar6;
                }
              }
              iVar4 = iVar4 + 1;
            } while( true );
          }
        }
        return (char *)0x0;
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
