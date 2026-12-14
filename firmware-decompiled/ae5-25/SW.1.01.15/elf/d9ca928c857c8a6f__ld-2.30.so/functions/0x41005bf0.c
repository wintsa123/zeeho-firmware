// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41004328、FUN_41012620、FUN_41004390，使用字符串 "ORIGIN"，并访问全局量 DAT_4101633b，根据条件分支处理。
// 名称：FUN_41005bf0
// 地址：0x41005bf0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_41005bf0(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  char *pcVar5;
  char cVar6;
  char *pcVar7;
  bool bVar8;
  undefined *local_30;

  cVar6 = *param_2;
  bVar8 = false;
  local_30 = &DAT_4101633b;
  pcVar5 = param_3;
  pcVar7 = param_2;
  do {
    while (pcVar7 = pcVar7 + 1, cVar6 == '$') {
      iVar1 = FUN_41004328(pcVar7,"ORIGIN");
      if (iVar1 == 0) {
        iVar1 = FUN_41004328(pcVar7,"PLATFORM");
        if (iVar1 == 0) {
          iVar1 = FUN_41004328(pcVar7,&DAT_41016338);
          if (iVar1 == 0) break;
          puVar3 = local_30;
          puVar4 = &DAT_4101633c;
        }
        else {
          puVar3 = _DAT_41028908 + -1;
          puVar4 = _DAT_41028908;
        }
      }
      else if (__libc_enable_secure == 0) {
        bVar8 = false;
        puVar3 = *(undefined **)(param_1 + 0x1ac) + -1;
        puVar4 = *(undefined **)(param_1 + 0x1ac);
      }
      else {
        if ((pcVar7 != param_2 + 1) || (pcVar7[iVar1] != '\0' && pcVar7[iVar1] != '/'))
        goto LAB_41005cb2;
        bVar8 = (*(byte *)(param_1 + 0x198) & 3) == 0;
        puVar3 = *(undefined **)(param_1 + 0x1ac) + -1;
        puVar4 = *(undefined **)(param_1 + 0x1ac);
      }
      if ((undefined *)0xfffffffd < puVar3) goto LAB_41005cb2;
      pcVar2 = (char *)FUN_41012620(pcVar5,puVar4);
      pcVar7 = pcVar7 + iVar1;
      cVar6 = *pcVar7;
      pcVar5 = pcVar2;
      if (cVar6 == '\0') goto LAB_41005c66;
    }
    pcVar2 = pcVar5 + 1;
    *pcVar5 = cVar6;
    cVar6 = *pcVar7;
    pcVar5 = pcVar2;
  } while (cVar6 != '\0');
LAB_41005c66:
  if ((bVar8) && (iVar1 = FUN_41004390(param_3,(int)pcVar2 - (int)param_3), iVar1 == 0)) {
LAB_41005cb2:
    *param_3 = '\0';
  }
  else {
    *pcVar2 = '\0';
  }
  return param_3;
}
