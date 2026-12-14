// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e740、FUN_00021e70、FUN_0003ccdc、FUN_0003ccb0、curl_strnequal，使用字符串 "AUTH="，并访问全局量 LAB_0004458c_1，根据条件分支处理。
// 名称：FUN_000441fc
// 地址：0x441fc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000441fc(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;

  iVar4 = *(int *)(param_1 + 0xc);
  *param_2 = 0;
  FUN_0001e740(iVar4);
  *(undefined1 **)(iVar4 + 0x288) = &LAB_0004458c_1;
  *(undefined1 **)(iVar4 + 0x28c) = &LAB_00044130_1;
  *(undefined4 *)(iVar4 + 0x270) = 120000;
  *(undefined4 *)(iVar4 + 0x274) = 0;
  FUN_00021e70(iVar4 + 0x290,param_1,&PTR_DAT_00074ac8);
  FUN_0003ccdc(iVar4 + 0x248);
  FUN_0003ccb0(param_1,iVar4 + 0x248);
  pcVar2 = *(char **)(iVar4 + 0xe4);
  if (pcVar2 != (char *)0x0) {
    cVar1 = *pcVar2;
    while (cVar1 != '\0') {
      pcVar5 = pcVar2;
      if (cVar1 == '=') {
        pcVar6 = pcVar2 + 1;
LAB_00044292:
        do {
          pcVar5 = pcVar5 + 1;
        } while (*pcVar5 != '\0' && *pcVar5 != ';');
      }
      else {
        do {
          pcVar6 = pcVar5;
          pcVar5 = pcVar6 + 1;
          cVar1 = *pcVar5;
        } while (cVar1 != '=' && cVar1 != '\0');
        pcVar6 = pcVar6 + 2;
        if (cVar1 != ';' && cVar1 != '\0') goto LAB_00044292;
      }
      iVar3 = curl_strnequal(pcVar2,"AUTH=",5);
      if (iVar3 == 0) {
        return 3;
      }
      iVar3 = FUN_00021e10(iVar4 + 0x290,pcVar6,(int)pcVar5 - (int)pcVar6);
      if (*pcVar5 == ';') {
        pcVar5 = pcVar5 + 1;
      }
      if (iVar3 != 0) {
        return iVar3;
      }
      pcVar2 = pcVar5;
      cVar1 = *pcVar5;
    }
  }
  iVar4 = FUN_000441bc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0xaec));
  if (iVar4 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x2a4) = 1;
    iVar4 = FUN_00043d94(param_1,param_2,1,param_4);
    return iVar4;
  }
  return iVar4;
}
