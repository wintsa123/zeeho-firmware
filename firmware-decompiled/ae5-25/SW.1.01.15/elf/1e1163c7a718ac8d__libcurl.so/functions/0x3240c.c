// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00019cec、FUN_00019cf8、FUN_00051904、FUN_00019d30、FUN_00019d2c，使用字符串 "Proxy-"，并访问全局量 DAT_00061b48，根据条件分支处理。
// 名称：FUN_0003240c
// 地址：0x3240c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003240c(int param_1,int param_2)

{
  byte bVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined1 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [16];

  iVar9 = *(int *)(param_1 + 0xc);
  local_3c = 0;
  uStack_38 = 0;
  if (param_2 == 0) {
    piVar12 = (int *)(param_1 + 0xb68);
    puVar6 = *(undefined1 **)(param_1 + 0xb84);
    puVar8 = *(undefined1 **)(param_1 + 0xb88);
    uVar3 = *(undefined4 *)(iVar9 + 0x4c);
    iVar11 = param_1 + 0x894;
    iVar13 = iVar9 + 0x1ec;
    piVar10 = (int *)(iVar9 + 0x1e4);
    *(byte *)(param_1 + 0x8a0) = *(byte *)(param_1 + 0x8a0) & 0xfe;
  }
  else {
    piVar12 = (int *)(param_1 + 0xb5c);
    puVar6 = *(undefined1 **)(param_1 + 0xb8c);
    puVar8 = *(undefined1 **)(param_1 + 0xb90);
    uVar3 = *(undefined4 *)(iVar9 + 0x94);
    iVar11 = param_1 + 0x8a4;
    iVar13 = iVar9 + 0x210;
    piVar10 = (int *)(iVar9 + 0x1e8);
    *(byte *)(param_1 + 0x8b0) = *(byte *)(param_1 + 0x8b0) & 0xfe;
  }
  if (puVar6 == (undefined1 *)0x0) {
    puVar6 = &DAT_00061b48;
  }
  if (puVar8 == (undefined1 *)0x0) {
    puVar8 = &DAT_00061b48;
  }
  FUN_00019cec(auStack_34);
  iVar9 = *piVar10;
  if (iVar9 == 3) {
    *piVar10 = 4;
LAB_00032558:
    (*DAT_00075874)(*piVar12,puVar6,puVar8);
    bVar1 = *(byte *)(iVar11 + 0xc);
    *piVar12 = 0;
    *(byte *)(iVar11 + 0xc) = bVar1 | 1;
    FUN_00019cf8(auStack_34);
    return 0;
  }
  if (iVar9 == 2) {
    iVar9 = FUN_00051904(param_1,puVar6,puVar8,iVar13,auStack_34);
    if (iVar9 != 0) goto LAB_00032498;
    iVar9 = FUN_00019d30(auStack_34);
    if (iVar9 == 0) {
LAB_0003259c:
      FUN_00019cf8(auStack_34);
      return 0;
    }
    uVar3 = FUN_00019d2c(auStack_34);
    uVar5 = FUN_00019d30(auStack_34);
    iVar9 = FUN_000195fc(uVar3,uVar5,&local_3c,&uStack_38);
    if (iVar9 != 0) goto LAB_00032498;
    (*DAT_00075874)(*piVar12);
    if (param_2 == 0) {
      pcVar7 = "";
    }
    else {
      pcVar7 = "Proxy-";
    }
    iVar13 = curl_maprintf("%sAuthorization: NTLM %s\r\n",pcVar7,local_3c);
    pcVar2 = DAT_00075874;
    *piVar12 = iVar13;
    (*pcVar2)(local_3c);
    if (*piVar12 != 0) {
      bVar1 = *(byte *)(iVar11 + 0xc);
      *piVar10 = 3;
      *(byte *)(iVar11 + 0xc) = bVar1 | 1;
      goto LAB_00032498;
    }
  }
  else {
    if (iVar9 == 4) goto LAB_00032558;
    puVar6 = auStack_34;
    iVar9 = FUN_00051874(param_1);
    if (iVar9 != 0) goto LAB_00032498;
    uVar5 = FUN_00019d2c(auStack_34);
    uVar4 = FUN_00019d30(auStack_34);
    iVar9 = FUN_000195fc(uVar5,uVar4,&local_3c,&uStack_38,uVar3,iVar13,puVar6);
    if (iVar9 != 0) goto LAB_00032498;
    (*DAT_00075874)(*piVar12);
    if (param_2 == 0) {
      pcVar7 = "";
    }
    else {
      pcVar7 = "Proxy-";
    }
    iVar9 = curl_maprintf("%sAuthorization: NTLM %s\r\n",pcVar7,local_3c);
    pcVar2 = DAT_00075874;
    *piVar12 = iVar9;
    (*pcVar2)(local_3c);
    if (*piVar12 != 0) goto LAB_0003259c;
  }
  iVar9 = 0x1b;
LAB_00032498:
  FUN_00019cf8(auStack_34);
  return iVar9;
}
