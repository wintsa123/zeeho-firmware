// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02e2a44c、FUN_ram_02e2b9fc，使用字符串 "[TCON]header token NG!! "，并访问全局量 LAB_ram_02e2bf18，根据条件分支处理。
// 名称：FUN_ram_02e2be3c
// 地址：0x2e2be3c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e2be3c(short *param_1)

{
  short sVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;

  if ((*param_1 != 0x50fd) || (param_1[1] != 0x4c4e)) {
    pcVar2 = "[TCON]header token NG!!\n";
LAB_ram_02e2bf18:
    FUN_ram_02e6869e(pcVar2);
    return 0xffffffff;
  }
  if ((char)param_1[3] == '\0') {
    pbVar5 = (byte *)(param_1 + 8);
    iVar3 = FUN_ram_02e2a44c(*(undefined1 *)((int)param_1 + 5),pbVar5,param_1 + 4,
                             *(undefined1 *)((int)param_1 + 7));
    if (iVar3 == 0) {
      pbVar4 = pbVar5 + *(int *)(param_1 + 4);
      sVar1 = 0;
      for (; pbVar5 != pbVar4; pbVar5 = pbVar5 + 1) {
        sVar1 = sVar1 + (ushort)*pbVar5;
      }
      param_1[7] = -sVar1;
      return 0;
    }
    pcVar2 = "[TCON]PanelTool read function error!\n";
  }
  else {
    if ((char)param_1[3] != '\x01') {
      return 0;
    }
    pbVar5 = (byte *)(param_1 + 8);
    if (*(char *)((int)param_1 + 5) == -0x16) {
      FUN_ram_02e6869e("[TCON]Uart Service Connection Test\n");
      pbVar4 = pbVar5 + *(int *)(param_1 + 4);
      sVar1 = 0;
      for (; pbVar5 != pbVar4; pbVar5 = pbVar5 + 1) {
        sVar1 = sVar1 + (ushort)*pbVar5;
      }
      if (param_1[7] == -sVar1) {
        pcVar2 = "[TCON]checksum OK\n";
      }
      else {
        pcVar2 = "[TCON]checksum NG\n";
      }
    }
    else {
      sVar1 = 0;
      for (pbVar4 = pbVar5; pbVar4 != pbVar5 + *(int *)(param_1 + 4); pbVar4 = pbVar4 + 1) {
        sVar1 = sVar1 + (ushort)*pbVar4;
      }
      if (param_1[7] != -sVar1) {
        pcVar2 = "[TCON]checksum error\n";
        goto LAB_ram_02e2bf18;
      }
      iVar3 = FUN_ram_02e2b9fc(*(char *)((int)param_1 + 5),pbVar5);
      if (iVar3 == 0) {
        return 0;
      }
      pcVar2 = "[TCON]PanelTool write function error!\n";
    }
  }
  FUN_ram_02e6869e(pcVar2);
  return 0;
}
