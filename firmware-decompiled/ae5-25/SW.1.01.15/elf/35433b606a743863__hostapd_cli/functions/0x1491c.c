// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014570、FUN_00014544，操作全局量 LAB_00014930、LAB_000149b8，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0001491c
// 地址：0x1491c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

uint FUN_0001491c(int param_1,uint param_2,char *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;

  uVar5 = 0;
LAB_00014930:
  while( true ) {
    while( true ) {
      cVar2 = *param_3;
      if ((cVar2 == '\0') || (uVar7 = uVar5 + 1, param_2 <= uVar7)) {
        if (uVar5 < param_2) {
          *(undefined1 *)(param_1 + uVar5) = 0;
        }
        return uVar5;
      }
      pcVar6 = param_3 + 1;
      if (cVar2 == '\\') break;
      *(char *)(param_1 + uVar5) = cVar2;
      param_3 = pcVar6;
      uVar5 = uVar7;
    }
    bVar1 = param_3[1];
    if (0x78 < bVar1) goto switchD_000149a0_caseD_6f;
    if (0x6d < bVar1) break;
    if (bVar1 == 0x5c) {
LAB_000149b8:
      *(byte *)(param_1 + uVar5) = bVar1;
      goto LAB_000149bc;
    }
    if (0x5c < bVar1) {
      if (bVar1 == 0x65) {
        *(undefined1 *)(param_1 + uVar5) = 0x1b;
        goto LAB_000149bc;
      }
      goto switchD_000149a0_caseD_6f;
    }
    if (bVar1 == 0x22) goto LAB_000149b8;
    cVar2 = bVar1 - 0x30;
    if (7 < (byte)(bVar1 - 0x30)) goto switchD_000149a0_caseD_6f;
    if ((byte)(param_3[2] - 0x30U) < 8) {
      pcVar6 = param_3 + 3;
      cVar2 = (param_3[2] - 0x30U) + cVar2 * '\b';
    }
    else {
      pcVar6 = param_3 + 2;
    }
    if ((byte)(*pcVar6 - 0x30U) < 8) {
      cVar2 = (*pcVar6 - 0x30U) + cVar2 * '\b';
      pcVar6 = pcVar6 + 1;
    }
    *(char *)(param_1 + uVar5) = cVar2;
    param_3 = pcVar6;
    uVar5 = uVar7;
  }
  switch(bVar1) {
  case 0x6e:
    *(undefined1 *)(param_1 + uVar5) = 10;
    goto LAB_000149bc;
  case 0x72:
    uVar4 = 0xd;
    goto LAB_000149ce;
  case 0x74:
    uVar4 = 9;
LAB_000149ce:
    *(undefined1 *)(param_1 + uVar5) = uVar4;
LAB_000149bc:
    param_3 = param_3 + 2;
    uVar5 = uVar7;
    goto LAB_00014930;
  case 0x78:
    pcVar6 = param_3 + 2;
    iVar3 = FUN_00014570(pcVar6);
    if (-1 < iVar3) {
      param_3 = param_3 + 4;
      *(char *)(param_1 + uVar5) = (char)iVar3;
      uVar5 = uVar7;
      goto LAB_00014930;
    }
    iVar3 = FUN_00014544(param_3[2]);
    if (-1 < iVar3) {
      param_3 = param_3 + 3;
      *(char *)(param_1 + uVar5) = (char)iVar3;
      uVar5 = uVar7;
      goto LAB_00014930;
    }
  }
switchD_000149a0_caseD_6f:
  param_3 = pcVar6;
  goto LAB_00014930;
}
