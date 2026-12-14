// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003345c、FUN_0003cd9c、s、FUN_00033132、FUN_00033476，使用字符串 "Received"，并访问全局量 DAT_0004db50，根据条件分支处理。
// 名称：FUN_00034d08
// 地址：0x34d08
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00034d08(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 ushort param_6,int param_7,ushort param_8,undefined1 *param_9,int param_10)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  byte bVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  uint uVar21;
  uint uVar22;
  undefined1 *puVar23;
  undefined4 *puVar24;
  byte local_3b0;
  undefined1 auStack_390 [64];
  undefined1 auStack_350 [64];
  undefined4 local_310 [4];
  undefined4 uStack_300;
  undefined4 local_2fc;
  undefined4 uStack_2f8;
  undefined4 local_2f4;
  undefined4 uStack_2f0;
  undefined4 local_2ec;
  undefined4 uStack_2e8;
  undefined4 local_2e4;
  undefined4 uStack_2e0;
  undefined4 local_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined1 auStack_2d0 [368];
  undefined1 auStack_160 [256];
  undefined2 local_60;

  local_310[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_310[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_300 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar13 = param_9 + 0xc;
  local_2dc = 0;
  bVar7 = param_9[2] & 0x78;
  local_310[0] = 0;
  local_2fc = 0;
  local_310[1] = 0;
  local_2f4 = 0;
  local_2ec = 0;
  local_2e4 = 0;
  uStack_2d8 = 0;
  uStack_2f8 = local_310[2];
  uStack_2f0 = local_310[2];
  uStack_2e8 = local_310[2];
  uStack_2e0 = local_310[2];
  uStack_2d4 = local_310[2];
  if (param_2 == 0) {
    pcVar6 = "Received";
    if (param_3 != 0) {
      pcVar6 = "Sent";
    }
    iVar3 = FUN_0003345c(auStack_390,0x40,pcVar6,0);
    auStack_390[iVar3] = 0;
  }
  else {
    pcVar6 = "Send";
    if (param_3 == 0) {
      pcVar6 = "Receive";
    }
    iVar3 = FUN_0003345c(auStack_390,0x40,"ERROR %d %sing",param_2,pcVar6);
    auStack_390[iVar3] = 0;
  }
  if (param_3 == 0) {
    iVar3 = FUN_0003345c(auStack_350,0x40,&DAT_0004db50,param_5);
    auStack_350[iVar3] = 0;
  }
  else {
    iVar3 = FUN_0003345c(auStack_350,0x40,"port ");
    auStack_350[iVar3] = 0;
  }
  if ((param_7 != 0) || (param_8 != 0)) {
    iVar3 = FUN_0003345c(local_310,0x40," to %#a:%d",param_7,param_8 >> 8 | param_8 << 8);
    *(undefined1 *)((int)local_310 + iVar3) = 0;
  }
  if (DAT_0007ad18 != 0) {
    bVar1 = param_9[2];
    uVar4 = (uint)bVar1;
    uVar8 = uVar4 & 0x78;
    if ((bVar1 & 0x78) == 0) {
      pcVar6 = "";
    }
    else if (uVar8 == 8) {
      pcVar6 = "Iquery ";
    }
    else if (uVar8 == 0x10) {
      pcVar6 = "Status ";
    }
    else if (uVar8 == 0x18) {
      pcVar6 = "Unused3 ";
    }
    else if (uVar8 == 0x20) {
      pcVar6 = "Notify ";
    }
    else {
      pcVar6 = "Update ";
      if (uVar8 != 0x28) {
        pcVar6 = "?? ";
      }
    }
    pcVar9 = "Query";
    if ((bVar1 & 0x80) != 0) {
      pcVar9 = "Response";
    }
    bVar2 = param_9[3];
    uVar10 = (uint)bVar2;
    uVar8 = uVar10 & 0xf;
    if ((bVar2 & 0xf) == 0) {
      pcVar11 = "NoErr";
    }
    else if (uVar8 == 1) {
      pcVar11 = "FormErr";
    }
    else if (uVar8 == 2) {
      pcVar11 = "ServFail";
    }
    else if (uVar8 == 3) {
      pcVar11 = "NXDomain";
    }
    else if (uVar8 == 4) {
      pcVar11 = "NotImpl";
    }
    else if (uVar8 == 5) {
      pcVar11 = "Refused";
    }
    else if (uVar8 == 6) {
      pcVar11 = "YXDomain";
    }
    else if (uVar8 == 7) {
      pcVar11 = "YXRRSet";
    }
    else if (uVar8 == 8) {
      pcVar11 = "NXRRSet";
    }
    else if (uVar8 == 9) {
      pcVar11 = "NotAuth";
    }
    else {
      pcVar11 = "??";
      if (uVar8 == 10) {
        pcVar11 = "NotZone";
      }
    }
    pcVar14 = "";
    if ((bVar1 & 4) == 0) {
      puVar15 = &LAB_0004b0e6_1;
    }
    else {
      puVar15 = &DAT_0004dae2;
    }
    if ((bVar1 & 2) == 0) {
      puVar16 = &LAB_0004b0e6_1;
    }
    else {
      puVar16 = &DAT_0004dae6;
    }
    if ((bVar1 & 1) == 0) {
      puVar17 = &LAB_0004b0e6_1;
    }
    else {
      puVar17 = &DAT_0004daea;
    }
    local_3b0 = (byte)param_6;
    puVar20 = &DAT_0004daf6;
    if ((bVar2 & 0x80) == 0) {
      puVar18 = &LAB_0004b0e6_1;
    }
    else {
      puVar18 = &DAT_0004daee;
    }
    if ((bVar2 & 0x20) == 0) {
      puVar19 = &LAB_0004b0e6_1;
    }
    else {
      puVar19 = &DAT_0004daf2;
    }
    iVar3 = param_10 - (int)puVar13;
    uVar22 = (uint)CONCAT11(*param_9,param_9[1]);
    if ((bVar2 & 0x10) == 0) {
      puVar20 = &LAB_0004b0e6_1;
    }
    uVar21 = (uint)(param_6 >> 8) | (uint)local_3b0 << 8;
    if ((bVar1 & 2) != 0) {
      pcVar14 = " (truncated)";
    }
    puVar24 = local_310;
    puVar23 = auStack_350;
    FUN_0003cd9c(3,
                 "-- %s %s DNS %s%s (flags %02X%02X) RCODE: %s (%d) %s%s%s%s%s%sID: %d %d bytes from %s%d%s%s --"
                 ,auStack_390,param_4,pcVar6,pcVar9,uVar4,uVar10,pcVar11,uVar8,puVar15,puVar16,
                 puVar17,puVar18,puVar19,puVar20,uVar22,iVar3,puVar23,uVar21,puVar24,pcVar14);
    if (DAT_0007ad18 != 0) {
      pcVar12 = "Questions";
      if (bVar7 == 0x28) {
        pcVar12 = "Zone";
      }
      FUN_0003cd9c(3,"%2d %s",*(undefined2 *)(param_9 + 4),pcVar12,pcVar6,pcVar9,uVar4,uVar10,
                   pcVar11,uVar8,puVar15,puVar16,puVar17,puVar18,puVar19,puVar20,uVar22,iVar3,
                   puVar23,uVar21,puVar24,pcVar14);
    }
  }
  iVar3 = 0;
  while ((iVar3 < (int)(uint)*(ushort *)(param_9 + 4) && (puVar13 != (undefined1 *)0x0))) {
    puVar13 = (undefined1 *)FUN_00033132(param_9,puVar13,param_10,0,auStack_2d0);
    if ((puVar13 != (undefined1 *)0x0) && (DAT_0007ad18 != 0)) {
      uVar5 = FUN_00033476(local_60);
      FUN_0003cd9c(3,"%2d %##s %s",iVar3,auStack_160,uVar5);
    }
    iVar3 = iVar3 + 1;
  }
  pcVar6 = "Prerequisites";
  if (bVar7 != 0x28) {
    pcVar6 = "Answers";
  }
  uVar5 = FUN_00034986(param_1,param_9,puVar13,param_10,*(undefined2 *)(param_9 + 6),pcVar6);
  pcVar6 = "Updates";
  if (bVar7 != 0x28) {
    pcVar6 = "Authorities";
  }
  uVar5 = FUN_00034986(param_1,param_9,uVar5,param_10,*(undefined2 *)(param_9 + 8),pcVar6);
  FUN_00034986(param_1,param_9,uVar5,param_10,*(undefined2 *)(param_9 + 10),"Additionals");
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"--------------");
  }
  return;
}
