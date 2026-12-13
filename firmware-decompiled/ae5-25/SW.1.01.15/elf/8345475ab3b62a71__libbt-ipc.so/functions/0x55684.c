// 功能：功能未能确认；可见对 fopen、fseek 的调用。
// 名称：config_read_element
// 地址：0x55684
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 config_read_element(char *param_1,char *param_2,char *param_3)

{
  FILE *__stream;
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 uVar4;
  uint __n;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 local_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  undefined4 uStack_234;
  char acStack_230 [256];
  char acStack_130 [272];

  __stream = fopen(param_1,"r");
  if (__stream == (FILE *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    fseek(__stream,0,0);
    while( true ) {
      uVar4 = 0;
      uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      do {
        do {
          pcVar2 = fgets(acStack_230,0x100,__stream);
          if (pcVar2 == (char *)0x0) goto LAB_00055786;
          sVar3 = strlen(acStack_230);
        } while (sVar3 < 3);
        if (acStack_230[sVar3 - 1] == '\n') {
          memset(acStack_130,0,0x100);
          strncpy(acStack_130,acStack_230,sVar3 - 1);
          memset(acStack_230,0,0x100);
          strcpy(acStack_230,acStack_130);
        }
        local_270 = uVar4;
        uStack_26c = uVar5;
        uStack_268 = uVar6;
        uStack_264 = uVar7;
        local_260 = uVar4;
        uStack_25c = uVar5;
        local_258 = uVar4;
        uStack_254 = uVar5;
        local_250 = uVar4;
        uStack_24c = uVar5;
        local_248 = uVar4;
        uStack_244 = uVar5;
        local_240 = uVar4;
        uStack_23c = uVar5;
        local_238 = uVar4;
        uStack_234 = uVar5;
        pcVar2 = strchr(acStack_230,0x3d);
      } while (pcVar2 == (char *)0x0);
      __n = (int)pcVar2 - (int)acStack_230;
      strncpy((char *)&local_270,acStack_230,__n);
      iVar1 = strcmp((char *)&local_270,param_2);
      if (iVar1 == 0) break;
      iVar1 = fgetc(__stream);
      if (iVar1 == -1) goto LAB_00055786;
      fseek(__stream,-1,1);
      memset(acStack_230,0,0x100);
    }
    sVar3 = strlen(acStack_230);
    strncpy(param_3,acStack_230 + __n + 1,sVar3 + ~__n);
LAB_00055786:
    fclose(__stream);
    uVar4 = 0;
  }
  return uVar4;
}
