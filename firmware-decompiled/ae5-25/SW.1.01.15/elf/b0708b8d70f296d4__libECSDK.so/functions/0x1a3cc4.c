// 功能：功能未能确认；函数体调用了 FUN_00196590。
// 名称：FUN_001a3cc4
// 地址：0x1a3cc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a3cc4(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined *puVar5;
  char *pcVar6;
  char *pcVar7;

  if (*(char *)(param_1 + 0x32) == '\0') {
    pcVar4 = *(char **)(param_1 + 0x14);
    pcVar2 = "";
    if (*(char *)(param_1 + 0x24) == '\0') goto LAB_001a3d12;
LAB_001a3cda:
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "unknown";
    }
    else if (*pcVar4 != '.') {
      puVar5 = *(undefined **)(param_1 + 0xc);
      pcVar3 = ".";
      pcVar6 = "TRUE";
      goto joined_r0x001a3cf0;
    }
    pcVar6 = "TRUE";
  }
  else {
    pcVar4 = *(char **)(param_1 + 0x14);
    pcVar2 = "#HttpOnly_";
    if (*(char *)(param_1 + 0x24) != '\0') goto LAB_001a3cda;
LAB_001a3d12:
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "unknown";
      pcVar6 = "FALSE";
    }
    else {
      pcVar6 = "FALSE";
    }
  }
  pcVar3 = "";
  puVar5 = *(undefined **)(param_1 + 0xc);
joined_r0x001a3cf0:
  if (puVar5 == (undefined *)0x0) {
    cVar1 = *(char *)(param_1 + 0x30);
    puVar5 = &DAT_002d0464;
  }
  else {
    cVar1 = *(char *)(param_1 + 0x30);
  }
  if (cVar1 == '\0') {
    pcVar7 = "FALSE";
  }
  else {
    pcVar7 = "TRUE";
  }
  FUN_00196590("%s%s%s\t%s\t%s\t%s\t%lld\t%s\t%s",pcVar2,pcVar3,pcVar4,pcVar6,puVar5,pcVar7);
  return;
}
