// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cdd6、FUN_00011d0c、FUN_0003cd9c、FUN_00035b84、FUN_0003ce4c，使用字符串 "handle_queryrecord_request: interfaceIndex %d…"，并访问全局量 DAT_0007ad20，根据条件分支处理。
// 名称：FUN_00038bd4
// 地址：0x38bd4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00038bd4(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  size_t sVar7;
  char *pcVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  char acStack_129 [261];

  iVar11 = param_1 + 0x6c;
  iVar13 = param_1 + 0x90;
  uVar2 = FUN_0003cdd6(iVar11,*(undefined4 *)(param_1 + 0x70));
  uVar3 = FUN_0003cdd6(iVar11,*(undefined4 *)(param_1 + 0x70));
  uVar4 = FUN_00011d0c(&DAT_0007ad20,uVar3);
  if ((uVar3 != 0) && (uVar4 == 0)) {
    if (1 < uVar3) {
      FUN_0003cd9c(0,
                   "handle_queryrecord_request: interfaceIndex %d is currently inactive requested by client[%d][%s]"
                   ,uVar3,*(undefined4 *)(param_1 + 0xc),param_1 + 0x10);
    }
    iVar5 = FUN_00035b84(uVar3);
    if ((iVar5 != 0) || (uVar3 == 1)) {
      if (DAT_0007ad18 == 0) {
        return -0x10004;
      }
      pcVar8 = "handle_queryrecord_request: bad interfaceIndex %d";
      uVar6 = 3;
      goto LAB_00038c3c;
    }
    uVar4 = uVar3;
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"handle_queryrecord_request: query pending for interface index %d",uVar3);
    }
  }
  iVar5 = FUN_0003ce4c(iVar11,*(undefined4 *)(param_1 + 0x70),acStack_129 + 1,0x100);
  if (iVar5 < 0) {
    return -0x10004;
  }
  iVar5 = FUN_0003ce02(iVar11,*(undefined4 *)(param_1 + 0x70));
  uVar1 = FUN_0003ce02(iVar11,*(undefined4 *)(param_1 + 0x70));
  if (*(int *)(param_1 + 0x6c) == 0) {
    uVar3 = *(uint *)(param_1 + 8);
    pcVar8 = "%3d: DNSServiceQueryRecord(unreadable parameters)";
    uVar6 = 0;
LAB_00038c3c:
    FUN_0003cd9c(uVar6,pcVar8,uVar3);
    return -0x10004;
  }
  *(uint *)(param_1 + 0x88) = uVar2;
  *(uint *)(param_1 + 0x8c) = uVar3;
  iVar12 = param_1 + 0x200;
  FUN_00011e5e(iVar13,0x2b0);
  *(uint *)(param_1 + 0x1e0) = uVar4;
  *(uint *)(param_1 + 0x1e4) = uVar2;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 500) = 0;
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  iVar11 = FUN_0003132a(iVar12,acStack_129 + 1);
  if (iVar11 == 0) {
    return -0x10004;
  }
  *(byte *)(param_1 + 0x304) = (byte)(uVar2 >> 8) & 1;
  *(char *)(param_1 + 0x306) = (char)((uVar2 & 0x7ff) >> 10);
  *(undefined1 *)(param_1 + 0x305) = 0;
  *(char *)(param_1 + 0x307) = (char)((uVar2 & 0x1fff) >> 0xc);
  *(undefined1 *)(param_1 + 0x30b) = 0;
  *(char *)(param_1 + 0x308) = (char)((uVar2 & 0xffff) >> 0xf);
  *(short *)(param_1 + 0x300) = (short)iVar5;
  *(undefined2 *)(param_1 + 0x302) = uVar1;
  *(byte *)(param_1 + 0x30a) = (byte)(uVar2 >> 0x10) & 1;
  *(char *)(param_1 + 0x30c) = (char)((uVar2 & 0xfffff) >> 0x13);
  if ((int)(uVar2 << 10) < 0) {
    uVar9 = 1;
LAB_00038d00:
    *(undefined1 *)(param_1 + 0x310) = uVar9;
  }
  else if ((int)(uVar2 << 8) < 0) {
    uVar9 = 2;
    goto LAB_00038d00;
  }
  *(undefined1 *)(param_1 + 0x15c) = 0;
  *(undefined1 *)(param_1 + 0x311) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0x330) = 0x374c5;
  *(int *)(param_1 + 0x334) = param_1;
  *(undefined1 *)(param_1 + 0x30d) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  iVar11 = FUN_00031012(iVar12);
  if (((iVar11 == 0) && (*(short *)(param_1 + 0x300) != 0x2e)) &&
     (*(short *)(param_1 + 0x300) != 0xff)) {
    if ((*(byte *)(param_1 + 0x310) & 0xfd) != 1) goto LAB_00038d38;
  }
  else {
    *(undefined1 *)(param_1 + 0x310) = 0;
LAB_00038d38:
    if ((((iVar5 == 1) || (iVar5 == 0x1c)) &&
        ((sVar7 = strlen(acStack_129 + 1), sVar7 == 0 || (acStack_129[sVar7] != '.')))) &&
       ((DAT_0007ad00 != '\0' || (iVar11 = FUN_00031148(iVar12), iVar11 == 1)))) {
      *(undefined2 *)(param_1 + 0x30e) = 0x101;
      iVar11 = FUN_00031148(iVar12);
      bVar14 = iVar11 == 1;
      goto LAB_00038d76;
    }
  }
  bVar14 = false;
  *(undefined2 *)(param_1 + 0x30e) = 0;
LAB_00038d76:
  *(bool *)(param_1 + 0x309) = bVar14;
  *(undefined4 *)(param_1 + 0x32c) = 0;
  FUN_00036ac4(iVar13,param_1);
  if (DAT_0007ad18 != 0) {
    uVar10 = *(undefined4 *)(param_1 + 8);
    uVar6 = FUN_00033476(*(undefined2 *)(param_1 + 0x300));
    FUN_0003cd9c(1,"%3d: DNSServiceQueryRecord(%X, %d, %##s, %s) START PID[%d](%s)",uVar10,uVar2,
                 uVar3,iVar12,uVar6,*(undefined4 *)(param_1 + 0xc),param_1 + 0x10);
  }
  iVar11 = FUN_0002215c(&DAT_0007ad20,iVar13);
  if (iVar11 != 0) {
    uVar10 = *(undefined4 *)(param_1 + 8);
    uVar6 = FUN_00033476(*(undefined2 *)(param_1 + 0x300));
    FUN_0003cd9c(0,"%3d: ERROR: DNSServiceQueryRecord %##s %s mDNS_StartQuery: %d",uVar10,iVar12,
                 uVar6,iVar11);
    return iVar11;
  }
  *(undefined1 **)(param_1 + 0x84) = &LAB_00039540_1;
  if (DAT_0007ad10 == 0) {
    return 0;
  }
  FUN_000386cc(iVar13,param_1,1);
  return 0;
}
