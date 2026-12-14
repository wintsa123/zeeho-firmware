// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、strcasecmp、fprintf、fputc、strchr，使用字符串 "help"，并访问全局量 LAB_00011250，根据条件分支处理。
// 名称：FUN_00011184
// 地址：0x11184
// 组件：dfbscreen
// 反编译器：Ghidra 12.2

undefined4 FUN_00011184(void)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  uint uVar5;
  size_t __n;
  bool bVar6;
  undefined4 uVar7;
  uint *puVar8;
  char *__s;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;

  uVar12 = __gnu_mcount_nc();
  pcVar3 = (char *)((ulonglong)uVar12 >> 0x20);
  puVar1 = (undefined4 *)uVar12;
  iVar2 = strcasecmp(pcVar3,"help");
  if (iVar2 == 0) {
    piVar9 = (int *)puVar1[8];
    fprintf(stderr,"\nPossible arguments to \'%s\' or \'%s\':\n",(char *)*puVar1,(char *)puVar1[1]);
    do {
      fprintf(stderr,"    %s\n",(char *)piVar9[1]);
      iVar2 = *piVar9;
      piVar9 = piVar9 + 2;
    } while (iVar2 != 0);
    fputc(10,stderr);
    uVar7 = 0;
  }
  else {
    do {
      __s = pcVar3;
      pcVar3 = __s + 1;
    } while (*__s == ',');
    uVar10 = 0;
    while (*__s != '\0') {
      puVar8 = (uint *)puVar1[8];
      pcVar3 = strchr(__s,0x2c);
      if (pcVar3 == (char *)0x0) {
        __n = strlen(__s);
      }
      else {
        __n = (int)pcVar3 - (int)__s;
      }
      bVar6 = false;
      uVar11 = 0;
      do {
        pcVar3 = (char *)puVar8[1];
        sVar4 = strlen(pcVar3);
        iVar2 = strncasecmp(pcVar3,__s,__n);
        uVar5 = *puVar8;
        if (iVar2 == 0) {
          uVar11 = uVar5;
          if (sVar4 == __n) goto LAB_00011250;
          bVar6 = true;
        }
        puVar8 = puVar8 + 2;
      } while (uVar5 != 0);
      if (!bVar6) {
        fprintf(stderr,
                "\nInvalid argument to \'%s\' or \'%s\' specified, pass \'help\' for a list!\n\n",
                (char *)*puVar1,(char *)puVar1[1]);
        return 0;
      }
LAB_00011250:
      uVar10 = uVar10 | uVar11;
      pcVar3 = __s + __n;
      do {
        __s = pcVar3;
        pcVar3 = __s + 1;
      } while (*__s == ',');
    }
    uVar7 = 1;
    *(uint *)puVar1[4] = uVar10;
  }
  return uVar7;
}
