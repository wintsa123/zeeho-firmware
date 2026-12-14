// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e740、FUN_00021e70、FUN_00023ba0、FUN_0003ccdc、FUN_0003ccb0，使用字符串 "AUTH="，并访问全局量 PTR_DAT_00074650，根据条件分支处理。
// 名称：FUN_00033fb0
// 地址：0x33fb0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00033fb0(int param_1,undefined1 *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;

  iVar5 = *(int *)(param_1 + 0xc);
  *param_2 = 0;
  FUN_0001e740(iVar5);
  *(undefined4 *)(iVar5 + 0x288) = 0x34339;
  *(undefined1 *)(iVar5 + 0x2c5) = 3;
  *(undefined4 *)(iVar5 + 0x28c) = 0x33d25;
  *(undefined4 *)(iVar5 + 0x270) = 120000;
  *(undefined4 *)(iVar5 + 0x274) = 0;
  FUN_00021e70(iVar5 + 0x290,param_1,&PTR_DAT_00074650);
  FUN_00023ba0(iVar5 + 0x2a4,0x10000);
  FUN_0003ccdc(iVar5 + 0x248);
  FUN_0003ccb0(param_1,iVar5 + 0x248);
  pcVar2 = *(char **)(iVar5 + 0xe4);
  if (pcVar2 != (char *)0x0) {
    cVar1 = *pcVar2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar2;
      if (cVar1 == '=') {
        pcVar7 = pcVar2 + 1;
LAB_00034058:
        do {
          pcVar6 = pcVar6 + 1;
        } while (*pcVar6 != '\0' && *pcVar6 != ';');
      }
      else {
        do {
          pcVar7 = pcVar6;
          pcVar6 = pcVar7 + 1;
          cVar1 = *pcVar6;
        } while (cVar1 != '=' && cVar1 != '\0');
        pcVar7 = pcVar7 + 2;
        if (cVar1 != ';' && cVar1 != '\0') goto LAB_00034058;
      }
      iVar3 = curl_strnequal(pcVar2,"AUTH=",5);
      if (iVar3 == 0) {
        iVar3 = 3;
        goto LAB_00034070;
      }
      iVar3 = FUN_00021e10(iVar5 + 0x290,pcVar7,(int)pcVar6 - (int)pcVar7);
      if (*pcVar6 == ';') {
        pcVar6 = pcVar6 + 1;
      }
      if (iVar3 != 0) goto LAB_00034070;
      pcVar2 = pcVar6;
      cVar1 = *pcVar6;
    }
  }
  iVar3 = 0;
LAB_00034070:
  uVar4 = 0;
  if (*(short *)(iVar5 + 0x29e) != 0) {
    if (*(short *)(iVar5 + 0x29e) == -0x21) {
      *(undefined1 *)(iVar5 + 0x2c5) = 3;
      goto LAB_0003408c;
    }
    uVar4 = 2;
  }
  *(undefined1 *)(iVar5 + 0x2c5) = uVar4;
LAB_0003408c:
  if (iVar3 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 1;
    *(undefined2 *)(iVar5 + 0x2c0) = 0x2a;
    FUN_000337dc(param_1,param_2);
    return;
  }
  return;
}
