// 功能：功能未能确认；可见对 fopen、fseek 的调用。
// 名称：config_add_element
// 地址：0x557a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 config_add_element(char *param_1,char *param_2,char *param_3)

{
  int iVar1;
  bool bVar2;
  FILE *pFVar3;
  long lVar4;
  size_t sVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_158;
  undefined2 *local_154;
  char local_150 [4];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  char acStack_128 [260];

  local_158 = param_1;
  pFVar3 = fopen(param_1,"r+");
  if (pFVar3 == (FILE *)0x0) {
    uVar8 = 0xffffffff;
  }
  else {
    fseek(pFVar3,0,2);
    lVar4 = ftell(pFVar3);
    sVar5 = strlen(param_3);
    local_154 = &DAT_000a0524;
    bVar2 = false;
    sVar5 = sVar5 + 5 + lVar4;
    iVar1 = -(sVar5 + 7 & 0xfffffff8);
    memset(local_150 + iVar1 + -8,0,sVar5);
    fseek(pFVar3,0,0);
    while( true ) {
      pcVar6 = fgets(acStack_128,0x100,pFVar3);
      if (pcVar6 == (char *)0x0) break;
      sVar5 = strlen(acStack_128);
      if (sVar5 < 3) {
        strcat(local_150 + iVar1 + -8,acStack_128);
      }
      else {
        pcVar6 = strchr(acStack_128,0x3d);
        uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        if (pcVar6 == (char *)0x0) {
          strcat(local_150 + iVar1 + -8,acStack_128);
        }
        else {
          local_150[0] = '\0';
          local_150[1] = '\0';
          local_150[2] = '\0';
          local_150[3] = '\0';
          local_140 = 0;
          local_138 = 0;
          local_130 = 0;
          uStack_14c = uVar8;
          uStack_148 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_13c = uVar8;
          uStack_134 = uVar8;
          uStack_12c = uVar8;
          strncpy(local_150,acStack_128,(int)pcVar6 - (int)acStack_128);
          iVar7 = strcmp(local_150,param_2);
          if (iVar7 == 0) {
            bVar2 = true;
            strcat(local_150 + iVar1 + -8,param_2);
            sVar5 = strlen(local_150 + iVar1 + -8);
            local_150[sVar5 + iVar1 + -8] = '=';
            strcpy(local_150 + sVar5 + iVar1 + -7,param_3);
            sVar5 = strlen(local_150 + iVar1 + -8);
            *(undefined2 *)(local_150 + sVar5 + iVar1 + -8) = *local_154;
          }
          else {
            strcat(local_150 + iVar1 + -8,acStack_128);
          }
          iVar7 = fgetc(pFVar3);
          if (iVar7 == -1) break;
          fseek(pFVar3,-1,1);
          memset(acStack_128,0,0x100);
        }
      }
    }
    if (!bVar2) {
      strcat(local_150 + iVar1 + -8,param_3);
      sVar5 = strlen(local_150 + iVar1 + -8);
      (local_150 + sVar5 + iVar1 + -8)[0] = '\n';
      (local_150 + sVar5 + iVar1 + -8)[1] = '\0';
    }
    pcVar6 = local_158;
    remove(local_158);
    fclose(pFVar3);
    pFVar3 = fopen(pcVar6,"w+");
    if (pFVar3 == (FILE *)0x0) {
      uVar8 = 0xfffffffe;
    }
    else {
      fseek(pFVar3,0,0);
      fputs(local_150 + iVar1 + -8,pFVar3);
      fclose(pFVar3);
      uVar8 = 0;
    }
  }
  return uVar8;
}
