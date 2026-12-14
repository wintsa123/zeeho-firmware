// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e740、FUN_00021e70、FUN_0003ccdc、FUN_0003ccb0、curl_strnequal，使用字符串 "AUTH="，并访问全局量 LAB_0003d3a0_1，根据条件分支处理。
// 名称：FUN_0003d640
// 地址：0x3d640
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003d640(int param_1,undefined1 *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;

  iVar7 = *(int *)(param_1 + 0xc);
  *param_2 = 0;
  FUN_0001e740(iVar7);
  *(undefined1 *)(iVar7 + 0x2b5) = 7;
  *(undefined1 **)(iVar7 + 0x28c) = &LAB_0003d3a0_1;
  *(undefined1 **)(iVar7 + 0x288) = &LAB_0003da7c_1;
  *(undefined4 *)(iVar7 + 0x270) = 120000;
  *(undefined4 *)(iVar7 + 0x274) = 0;
  FUN_00021e70(iVar7 + 0x29c,param_1,&PTR_DAT_000748fc);
  FUN_0003ccdc(iVar7 + 0x248);
  FUN_0003ccb0(param_1,iVar7 + 0x248);
  pcVar2 = *(char **)(iVar7 + 0xe4);
  if (pcVar2 != (char *)0x0) {
    cVar1 = *pcVar2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar2;
      if (cVar1 == '=') {
        pcVar8 = pcVar2 + 1;
LAB_0003d6e8:
        do {
          pcVar6 = pcVar6 + 1;
        } while (*pcVar6 != '\0' && *pcVar6 != ';');
      }
      else {
        do {
          pcVar8 = pcVar6;
          pcVar6 = pcVar8 + 1;
          cVar1 = *pcVar6;
        } while (cVar1 != '=' && cVar1 != '\0');
        pcVar8 = pcVar8 + 2;
        if (cVar1 != ';' && cVar1 != '\0') goto LAB_0003d6e8;
      }
      iVar3 = curl_strnequal(pcVar2,"AUTH=",5);
      if (iVar3 == 0) {
        iVar3 = 3;
LAB_0003d700:
        if (*(char *)(iVar7 + 0x2b5) == '\x02') {
          return iVar3;
        }
        goto LAB_0003d708;
      }
      iVar3 = FUN_00021e10(iVar7 + 0x29c,pcVar8);
      if (iVar3 != 0) {
        iVar4 = curl_strnequal(pcVar8,"+APOP",(int)pcVar6 - (int)pcVar8);
        if (iVar4 == 0) goto LAB_0003d700;
        *(undefined1 *)(iVar7 + 0x2b5) = 2;
        *(undefined2 *)(iVar7 + 0x2aa) = 0;
      }
      cVar1 = *pcVar6;
      pcVar2 = pcVar6;
      if (cVar1 == ';') {
        cVar1 = pcVar6[1];
        pcVar2 = pcVar6 + 1;
      }
    }
  }
  if (*(char *)(iVar7 + 0x2b5) == '\x02') goto LAB_0003d758;
  iVar3 = 0;
LAB_0003d708:
  uVar5 = 0;
  if (*(short *)(iVar7 + 0x2aa) == 0) {
LAB_0003d720:
    *(undefined1 *)(iVar7 + 0x2b5) = uVar5;
  }
  else {
    if (*(short *)(iVar7 + 0x2aa) != -0x21) {
      uVar5 = 4;
      goto LAB_0003d720;
    }
    *(undefined1 *)(iVar7 + 0x2b5) = 7;
  }
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_0003d758:
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x290) = 1;
  iVar7 = FUN_0003d1e8(param_1,param_2);
  return iVar7;
}
