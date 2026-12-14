// 功能：实现 mapcChangeFolder：处理相关业务逻辑；调用 strlen、CsrStrDup、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "Changing remote directory to \'root\'... "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：mapcChangeFolder
// 地址：0xfceb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapcChangeFolder(undefined4 param_1,undefined2 *param_2,char *param_3)

{
  undefined2 uVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  undefined2 *puVar7;
  char cVar8;
  undefined4 uVar9;

  uVar9 = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)(param_2 + 2) = 5;
  *(undefined4 *)(param_2 + 4) = uVar9;
  iVar2 = __stack_chk_guard;
  sVar3 = strlen(param_3);
  if (sVar3 == 1) {
    if ((*param_3 == '/') && (param_3[1] == '\0')) {
      uVar9 = CsrStrDup(0x2ffbdc);
      *(undefined4 *)(param_2 + 0x1a) = uVar9;
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
        __android_log_print(6,&DAT_002fd634,"Changing remote directory to \'root\'...\n");
      }
      puVar7 = (undefined2 *)CsrPmemAlloc(2);
      uVar1 = *param_2;
      *puVar7 = 7;
      CsrSchedMessagePut(uVar1,300,puVar7);
      CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
      uVar9 = CsrStrDup("");
      *(undefined4 *)(param_2 + 0xc) = uVar9;
      goto LAB_000fcf56;
    }
  }
  else if ((sVar3 == 2) && (iVar6 = strncmp(param_3,"..",2), iVar6 == 0)) {
    pcVar5 = *(char **)(param_2 + 0x18);
    sVar3 = strlen(pcVar5);
    if ((0 < (int)sVar3) &&
       ((sVar4 = sVar3, pcVar5[sVar3 - 1] != '/' || (sVar3 = sVar3 - 1, sVar4 = sVar3, sVar3 != 0)))
       ) {
      sVar3 = sVar4 - 1;
      cVar8 = pcVar5[sVar3];
      pcVar5 = pcVar5 + sVar3;
      if (cVar8 == '\0' || cVar8 == '/') {
LAB_000fd054:
        sVar3 = sVar4;
        if (cVar8 == '/') {
          sVar3 = sVar3 - 1;
        }
      }
      else {
        for (; sVar3 != 0; sVar3 = sVar3 - 1) {
          pcVar5 = pcVar5 + -1;
          cVar8 = *pcVar5;
          sVar4 = sVar3;
          if (cVar8 == '\0' || cVar8 == '/') goto LAB_000fd054;
        }
      }
    }
    pcVar5 = (char *)CsrPmemAlloc(sVar3 + 1);
    *(char **)(param_2 + 0x1a) = pcVar5;
    strncpy(pcVar5,*(char **)(param_2 + 0x18),sVar3);
    *(undefined1 *)(*(int *)(param_2 + 0x1a) + sVar3) = 0;
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_002fd634,"Changing remote directory to \'parent\'...\n");
    }
    puVar7 = (undefined2 *)CsrPmemAlloc(2);
    uVar1 = *param_2;
    *puVar7 = 6;
    CsrSchedMessagePut(uVar1,300,puVar7);
    CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
    uVar9 = CsrStrDup("");
    *(undefined4 *)(param_2 + 0xc) = uVar9;
    goto LAB_000fcf56;
  }
  sVar4 = strlen(*(char **)(param_2 + 0x18));
  pcVar5 = (char *)CsrPmemAlloc(sVar4 + sVar3 + 2);
  *(char **)(param_2 + 0x1a) = pcVar5;
  strcpy(pcVar5,*(char **)(param_2 + 0x18));
  pcVar5 = *(char **)(param_2 + 0x1a);
  sVar3 = strlen(pcVar5);
  if (pcVar5[sVar3 - 1] != '/') {
    (pcVar5 + sVar3)[0] = '/';
    (pcVar5 + sVar3)[1] = '\0';
    pcVar5 = *(char **)(param_2 + 0x1a);
  }
  strcat(pcVar5,param_3);
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
    __android_log_print(6,&DAT_002fd634,"Changing remote directory...\n");
  }
  puVar7 = (undefined2 *)CsrPmemAlloc(8);
  *puVar7 = 5;
  uVar9 = CsrUtf8StrDup(param_3);
  *(undefined4 *)(puVar7 + 2) = uVar9;
  CsrSchedMessagePut(*param_2,300,puVar7);
  CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
  uVar9 = CsrStrDup("");
  *(undefined4 *)(param_2 + 0xc) = uVar9;
LAB_000fcf56:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
