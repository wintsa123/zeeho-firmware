// 功能：实现 logFilterInit：初始化、分配或创建对象并建立所需关联；调用 splog::LogService::logFilterInit、klogctl、android_log_format_new、setLogFormat、__android_log_print，使用字符串 "fail to set format init,format is :%s "，并访问全局量 DAT_0001bc28，根据条件分支处理。
// 名称：logFilterInit
// 地址：0x1b544
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::logFilterInit() */

undefined4 __thiscall splog::LogService::logFilterInit(LogService *this)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  size_t sVar5;
  size_t __n;
  char *__s;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;

  klogctl(8,(char *)0x0,*(int *)(this + 0x58));
  uVar1 = android_log_format_new();
  *(undefined4 *)(this + 0x40) = uVar1;
  iVar2 = setLogFormat(this,*(char **)(this + 0x50));
  if (iVar2 != 0) {
    __android_log_print(6,&DAT_0001bc28,"fail to set format init,format is :%s\n",
                        *(undefined4 *)(this + 0x50));
  }
  pcVar8 = *(char **)(this + 0x4c);
  pcVar3 = malloc(0x20);
  if (pcVar3 == (char *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"fail to malloc filterExpression!\n");
    piVar4 = __errno_location();
    pcVar3 = strerror(*piVar4);
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    *(undefined4 *)(pcVar3 + 4) = uVar10;
    *(undefined4 *)(pcVar3 + 8) = uVar11;
    *(undefined4 *)(pcVar3 + 0xc) = uVar12;
    pcVar3[0x10] = '\0';
    pcVar3[0x11] = '\0';
    pcVar3[0x12] = '\0';
    pcVar3[0x13] = '\0';
    *(undefined4 *)(pcVar3 + 0x14) = uVar10;
    pcVar3[0x18] = '\0';
    pcVar3[0x19] = '\0';
    pcVar3[0x1a] = '\0';
    pcVar3[0x1b] = '\0';
    *(undefined4 *)(pcVar3 + 0x1c) = uVar10;
    iVar2 = strncmp(pcVar8,"ALL_MODULE",10);
    if (iVar2 == 0) {
      strcpy(pcVar3,"*:");
      uVar1 = *(undefined4 *)(this + 0x40);
      pcVar8 = strcat(pcVar3,(char *)(this + 0x60));
      android_log_addFilterRule(uVar1,pcVar8);
      *(undefined4 *)(this + 0x54) = 0;
    }
    else {
      iVar2 = strncmp(pcVar8,"NONE_MODULE",0xb);
      if (iVar2 == 0) {
        android_log_addFilterRule(*(undefined4 *)(this + 0x40),&DAT_0001d4c2);
        *(undefined4 *)(this + 0x54) = 1;
      }
      else {
        sVar5 = strlen(pcVar8);
        uVar9 = 0;
        *(undefined4 *)(this + 0x54) = 2;
        while( true ) {
          __n = strcspn(pcVar8,"+");
          __s = strndup(pcVar8,__n);
          if (__s == (char *)0x0) break;
          pcVar6 = strchr(__s,0x3a);
          if (pcVar6 == (char *)0x0) {
            memcpy(pcVar3,__s,__n);
            strcat(pcVar3,":");
            uVar7 = *(undefined4 *)(this + 0x40);
            pcVar6 = strcat(pcVar3,(char *)(this + 0x60));
            android_log_addFilterRule(uVar7,pcVar6);
            *(undefined4 *)pcVar3 = uVar1;
            *(undefined4 *)(pcVar3 + 4) = uVar10;
            *(undefined4 *)(pcVar3 + 8) = uVar11;
            *(undefined4 *)(pcVar3 + 0xc) = uVar12;
            pcVar3[0x10] = '\0';
            pcVar3[0x11] = '\0';
            pcVar3[0x12] = '\0';
            pcVar3[0x13] = '\0';
            *(undefined4 *)(pcVar3 + 0x14) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            pcVar3[0x18] = '\0';
            pcVar3[0x19] = '\0';
            pcVar3[0x1a] = '\0';
            pcVar3[0x1b] = '\0';
            *(undefined4 *)(pcVar3 + 0x1c) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          }
          else {
            android_log_addFilterRule(*(undefined4 *)(this + 0x40),__s);
          }
          free(__s);
          uVar9 = uVar9 + __n + 1;
          if (sVar5 <= uVar9) break;
          pcVar8 = pcVar8 + __n + 1;
        }
      }
    }
    free(pcVar3);
    uVar1 = 0;
  }
  return uVar1;
}
