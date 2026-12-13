// 功能：功能未能确认；可见对 fopen、fseek 的调用。
// 名称：config_delete_element
// 地址：0x55944
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 config_delete_element(char *param_1,char *param_2)

{
  int iVar1;
  FILE *pFVar2;
  long lVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  undefined4 uVar7;
  char local_148 [4];
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  char acStack_120 [256];

  pFVar2 = fopen(param_1,"r+");
  if (pFVar2 == (FILE *)0x0) {
    uVar7 = 0xffffffff;
  }
  else {
    fseek(pFVar2,0,2);
    lVar3 = ftell(pFVar2);
    iVar1 = -(lVar3 + 9U & 0xfffffff8);
    memset(local_148 + iVar1,0,lVar3 + 2);
    fseek(pFVar2,0,0);
    while (pcVar4 = fgets(acStack_120,0x100,pFVar2), pcVar4 != (char *)0x0) {
      sVar5 = strlen(acStack_120);
      if (sVar5 < 3) {
        strcat(local_148 + iVar1,acStack_120);
      }
      else {
        pcVar4 = strchr(acStack_120,0x3d);
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        if (pcVar4 == (char *)0x0) {
          strcat(local_148 + iVar1,acStack_120);
        }
        else {
          local_148[0] = '\0';
          local_148[1] = '\0';
          local_148[2] = '\0';
          local_148[3] = '\0';
          local_138 = 0;
          local_130 = 0;
          local_128 = 0;
          uStack_144 = uVar7;
          uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_134 = uVar7;
          uStack_12c = uVar7;
          uStack_124 = uVar7;
          strncpy(local_148,acStack_120,(int)pcVar4 - (int)acStack_120);
          iVar6 = strcmp(local_148,param_2);
          if (iVar6 != 0) {
            strcat(local_148 + iVar1,acStack_120);
          }
          iVar6 = fgetc(pFVar2);
          if (iVar6 == -1) break;
          fseek(pFVar2,-1,1);
          memset(acStack_120,0,0x100);
        }
      }
    }
    remove(param_1);
    fclose(pFVar2);
    pFVar2 = fopen(param_1,"w+");
    if (pFVar2 == (FILE *)0x0) {
      uVar7 = 0xfffffffe;
    }
    else {
      fseek(pFVar2,0,0);
      fputs(local_148 + iVar1,pFVar2);
      fclose(pFVar2);
      uVar7 = 0;
    }
  }
  return uVar7;
}
