// 功能：实现 PE_FILE_SetSubtitleData：设置、写入或发送数据；调用 malloc、memcpy、strlen、__android_log_print、totalStrLen，使用字符串 "FilePlayerIPC"，并访问全局量 LAB_00019536，根据条件分支处理。
// 名称：PE_FILE_SetSubtitleData
// 地址：0x193f8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_FILE_SetSubtitleData(undefined4 param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  size_t sVar3;
  undefined4 *__ptr;
  byte *pbVar4;
  char *__s;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  uVar6 = (uint)*param_2;
  if (uVar6 == 0) {
    __ptr = malloc(0x220);
    if (__ptr == (undefined4 *)0x0) goto LAB_00019536;
    __ptr[0x87] = 0;
    __ptr[2] = param_1;
    *__ptr = 0x3025;
    memcpy(__ptr + 5,param_2,0x208);
    iVar7 = 0x220;
  }
  else {
    iVar10 = 0;
    pbVar4 = param_2;
    do {
      if (*(char **)(pbVar4 + 0x20) != (char *)0x0) {
        sVar3 = strlen(*(char **)(pbVar4 + 0x20));
        iVar10 = iVar10 + sVar3 + 1;
      }
      pbVar1 = pbVar4 + 0x24;
      pbVar4 = pbVar4 + 0x20;
      if (*(char **)pbVar1 != (char *)0x0) {
        sVar3 = strlen(*(char **)pbVar1);
        iVar10 = iVar10 + sVar3 + 1;
      }
    } while (pbVar4 != param_2 + uVar6 * 0x20);
    __ptr = malloc(iVar10 + 0x220);
    if (__ptr == (undefined4 *)0x0) {
LAB_00019536:
      __android_log_print(6,"FilePlayerIPC","Error: %s allocate memory failed!!!\n",
                          "PE_FILE_SetSubtitleData");
      return 0xfffffff4;
    }
    __ptr[2] = param_1;
    iVar8 = 0;
    __ptr[0x87] = 0;
    *__ptr = 0x3025;
    iVar7 = 0;
    memcpy(__ptr + 5,param_2,0x208);
    do {
      param_2 = param_2 + 0x20;
      iVar9 = 0;
      pbVar4 = param_2;
      while( true ) {
        __s = *(char **)pbVar4;
        if (__s != (char *)0x0) {
          sVar3 = strlen(__s);
          iVar2 = iVar7 + 0x220;
          iVar7 = iVar7 + sVar3 + 1;
          memcpy((void *)((int)__ptr + iVar2),__s,sVar3 + 1);
          __ptr[0x87] = __ptr[0x87] | 1 << (iVar9 + iVar8 & 0xffU);
          if (iVar10 < iVar7) {
            __android_log_print(6,"FilePlayerIPC",
                                "[Error] [fn_name]:[%s], [line]: %d, totalStrLen(%d) >= EstimatedSize(%d)\n"
                                ,"PE_FILE_SetSubtitleData",0x38c,iVar7,iVar10);
            free(__ptr);
            return 0xffffffc8;
          }
        }
        if (iVar9 != 0) break;
        iVar9 = 1;
        pbVar4 = pbVar4 + 4;
      }
      iVar8 = iVar8 + 2;
    } while (uVar6 << 1 != iVar8);
    iVar7 = iVar7 + 0x220;
  }
  __ptr[4] = iVar7;
  iVar7 = IPC_FunctionCall(1,__ptr,iVar7);
  if (iVar7 < 0) {
    uVar5 = 0xffffffc8;
  }
  else {
    uVar5 = __ptr[1];
  }
  free(__ptr);
  return uVar5;
}
