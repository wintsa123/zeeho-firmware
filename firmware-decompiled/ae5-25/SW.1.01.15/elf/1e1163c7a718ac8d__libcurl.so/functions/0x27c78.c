// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00020dc4、FUN_00020e30、FUN_00027954、FUN_00027a10、FUN_00024d38，使用字符串 "Couldn\'t set desired mode"，并访问全局量 DAT_0005ad50，根据条件分支处理。
// 名称：FUN_00027c78
// 地址：0x27c78
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00027c78(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  char *local_24 [2];

  uVar8 = *(undefined4 *)(param_1 + 0xc);
  if (99 < param_2 - 200U) {
    FUN_00020dc4(param_1,"Couldn\'t set desired mode");
    return 0x11;
  }
  if (param_2 != 200) {
    FUN_00020e30(param_1,"Got a %03d response code instead of the assumed 200",param_2);
  }
  if (param_3 == 0x13) {
    iVar2 = FUN_00027954(param_1,uVar8);
    return iVar2;
  }
  if (param_3 != 0x14) {
    if (param_3 == 0x15) {
      iVar2 = FUN_00027a10(param_1,1,0xd);
      return iVar2;
    }
    if (param_3 == 0x16) {
      iVar2 = FUN_00027a10(param_1,1,0xe);
      return iVar2;
    }
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if ((*(char *)(param_1 + 0x490) == '\x02') && (**(int **)(param_1 + 0x10c) != 0)) {
    local_24[0] = (char *)0x0;
    iVar1 = FUN_00024d38(**(int **)(param_1 + 0x10c),0,local_24,0,3);
    pcVar6 = local_24[0];
    if (iVar1 != 0) {
      return iVar1;
    }
    pcVar3 = strrchr(local_24[0],0x2f);
    if (pcVar3 != (char *)0x0) {
      iVar1 = (int)pcVar3 - (int)pcVar6;
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      pcVar6[iVar1] = '\0';
      puVar4 = *(undefined **)(param_1 + 0x4c4);
      pcVar3 = pcVar6;
      if (puVar4 == (undefined *)0x0) {
        if (*(char *)(param_1 + 0xb99) < '\0') {
          puVar4 = &DAT_0005ad50;
          puVar5 = &DAT_0005e164;
          goto LAB_00027d10;
        }
        puVar4 = &DAT_0005ad58;
      }
      puVar5 = &DAT_0005e164;
      goto LAB_00027d10;
    }
    (*DAT_00075874)(pcVar6);
    puVar4 = *(undefined **)(param_1 + 0x4c4);
    if (puVar4 != (undefined *)0x0) {
      puVar5 = &DAT_00061b48;
      pcVar6 = "";
      pcVar3 = (char *)0x0;
      goto LAB_00027d10;
    }
    if (-1 < *(char *)(param_1 + 0xb99)) {
      puVar5 = &DAT_00061b48;
      puVar4 = &DAT_0005ad58;
      pcVar6 = "";
      pcVar3 = (char *)0x0;
      goto LAB_00027d10;
    }
  }
  else {
    puVar4 = *(undefined **)(param_1 + 0x4c4);
    if (puVar4 != (undefined *)0x0) {
      puVar5 = &DAT_00061b48;
      pcVar6 = "";
      pcVar3 = (char *)0x0;
      goto LAB_00027d10;
    }
    if (-1 < *(char *)(param_1 + 0xb99)) {
      puVar5 = &DAT_00061b48;
      puVar4 = &DAT_0005ad58;
      pcVar6 = "";
      pcVar3 = (char *)0x0;
      goto LAB_00027d10;
    }
  }
  puVar5 = &DAT_00061b48;
  puVar4 = &DAT_0005ad50;
  pcVar6 = "";
  pcVar3 = (char *)0x0;
LAB_00027d10:
  iVar7 = 0x1b;
  iVar1 = curl_maprintf("%s%s%s",puVar4,puVar5,pcVar6);
  (*DAT_00075874)(pcVar3);
  if (iVar1 != 0) {
    iVar7 = FUN_0003cdc0(param_1,iVar2 + 0x248,"%s",iVar1);
    (*DAT_00075874)(iVar1);
    if (iVar7 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x1f;
    }
  }
  return iVar7;
}
