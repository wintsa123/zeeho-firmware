// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、FUN_000555e4、strlen、FUN_00020e90、FUN_0005a710，使用字符串 "No Listen/Operating frequency known for the p…"，并访问全局量 LAB_0005deca，根据条件分支处理。
// 名称：FUN_0005de82
// 地址：0x5de82
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005de82(int *param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  size_t sVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  code *pcVar19;
  undefined1 local_60;
  undefined1 local_5f;
  undefined4 local_5c;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [36];

  if (((param_4 < 1) && (param_4 = *(int *)(param_2 + 0x10), param_4 < 1)) &&
     (param_4 = *(int *)(param_2 + 0x5dc), param_4 < 1)) {
    uVar2 = *(undefined1 *)(param_2 + 0x25);
    uVar3 = *(undefined1 *)(param_2 + 0x24);
    uVar4 = *(undefined1 *)(param_2 + 0x23);
    uVar5 = *(undefined1 *)(param_2 + 0x22);
    uVar6 = *(undefined1 *)(param_2 + 0x21);
    uVar7 = *(undefined1 *)(param_2 + 0x20);
    pcVar11 =
    "No Listen/Operating frequency known for the peer %02x:%02x:%02x:%02x:%02x:%02x to send Provision Discovery Request"
    ;
LAB_0005deca:
    FUN_00054846(param_1,pcVar11,uVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
    return 0xffffffff;
  }
  if ((*(int *)(param_2 + 0x608) << 0x13 < 0) &&
     (-1 < (int)((uint)*(byte *)(param_2 + 0xfa) << 0x1e))) {
    uVar2 = *(undefined1 *)(param_2 + 0x25);
    pcVar11 =
    "Cannot use PD with P2P Device %02x:%02x:%02x:%02x:%02x:%02x that is in a group and is not discoverable"
    ;
    uVar3 = *(undefined1 *)(param_2 + 0x24);
    uVar4 = *(undefined1 *)(param_2 + 0x23);
    uVar5 = *(undefined1 *)(param_2 + 0x22);
    uVar6 = *(undefined1 *)(param_2 + 0x21);
    uVar7 = *(undefined1 *)(param_2 + 0x20);
    goto LAB_0005deca;
  }
  iVar13 = param_1[0x17f];
  if (iVar13 != 0) {
    iVar17 = *(int *)(iVar13 + 4);
    sVar1 = *(short *)(iVar13 + 0x10);
    if (iVar17 == 0xc) {
      if (sVar1 == 8) {
LAB_0005e136:
        uVar10 = 0x100;
      }
      else if (sVar1 == 0x100) {
LAB_0005e16e:
        uVar10 = 8;
      }
      else {
LAB_0005e172:
        uVar10 = 0x1000;
      }
      *(undefined2 *)(param_2 + 0x604) = uVar10;
    }
    else {
      if (sVar1 == 0) {
        if ((int)((uint)*(ushort *)(param_2 + 0xf8) << 0x13) < 0) goto LAB_0005e172;
        if ((int)((uint)*(ushort *)(param_2 + 0xf8) << 0x1c) < 0) goto LAB_0005e16e;
        goto LAB_0005e136;
      }
      *(short *)(param_2 + 0x604) = sVar1;
    }
    FUN_00054846(param_1,
                 "Building PD Request based on P2PS config method 0x%x status %d --> req_config_methods 0x%x"
                 ,sVar1,iVar17,*(undefined2 *)(param_2 + 0x604));
    iVar13 = FUN_000555e4(param_1,param_2,*(undefined4 *)(param_1[0x17f] + 0x24),
                          *(undefined4 *)(param_1[0x17f] + 0x28),1);
    if (iVar13 < 0) {
      return 0xffffffff;
    }
  }
  uVar2 = *(undefined1 *)(param_2 + 0x1d0);
  uVar10 = *(undefined2 *)(param_2 + 0x604);
  iVar13 = param_2;
  if (param_3 == 0) {
    iVar13 = 0;
  }
  iVar17 = 0;
  if (param_1[400] != 0) {
    iVar17 = *(int *)(param_1[400] + 4);
  }
  if ((param_1[0x198] != 0) && (iVar16 = *(int *)(param_1[0x198] + 0x10), iVar16 != 0)) {
    iVar17 = iVar17 + *(int *)(iVar16 + 4);
  }
  if (param_1[0x17f] != 0) {
    sVar8 = strlen((char *)(param_1[0x17f] + 0x2c));
    iVar17 = iVar17 + 0x2d + sVar8;
  }
  iVar17 = FUN_00020e90(iVar17 + 1000);
  if (iVar17 == 0) {
    return 0xffffffff;
  }
  FUN_0005a710(iVar17,7,uVar2);
  uVar9 = FUN_0005a760(iVar17);
  uVar14 = 0;
  if (param_1[0x17f] != 0) {
    if (param_1[0x167] == 0) {
      uVar14 = 0x22;
    }
    else {
      uVar14 = 0x32;
    }
    if (*(int *)(*param_1 + 0x884) != 0) {
      uVar14 = uVar14 | 8;
    }
  }
  puVar18 = (undefined4 *)(param_2 + 0x20);
  FUN_0005a948(iVar17,*(byte *)(param_1 + 0x127) & 0xfd,uVar14);
  FUN_0005aba8(iVar17,param_1,0);
  iVar16 = param_1[0x17f];
  if (iVar16 == 0) {
    if (iVar13 != 0) {
      FUN_0005ada0(iVar17,iVar13 + 0x20,iVar13 + 0x5e0,*(undefined4 *)(iVar13 + 0x600));
    }
    goto LAB_0005e0b8;
  }
  local_60 = *(undefined1 *)(iVar16 + 0x20);
  local_5f = 0;
  if ((*(int *)(iVar16 + 4) < 0) || (*(int *)(iVar16 + 4) == 0xc)) {
    bVar15 = *(byte *)(iVar16 + 0x12) & 5;
    if ((*(byte *)(iVar16 + 0x12) & 5) != 0) {
      bVar15 = 0;
      FUN_0005dd02(param_1,param_2,iVar17);
    }
  }
  else {
    bVar15 = 1;
  }
  if ((int)*(uint *)(iVar16 + 4) < 0) {
    *(undefined2 *)(iVar16 + 0x10) = uVar10;
  }
  else {
    FUN_0005ab78(iVar17,*(uint *)(iVar16 + 4) & 0xff);
  }
  if (bVar15 == 0) {
    pcVar19 = *(code **)(*param_1 + 0x914);
    if ((pcVar19 == (code *)0x0) ||
       (iVar13 = (*pcVar19)(*(undefined4 *)(*param_1 + 0x8ac),puVar18,0,0,auStack_58,auStack_48,
                            &local_5c,auStack_50), iVar13 == 0)) {
      if ((*(byte *)(iVar16 + 0x12) & 3) != 0) {
        iVar13 = 0;
        goto LAB_0005e1d4;
      }
LAB_0005e010:
      iVar13 = 0;
LAB_0005e014:
      if ((*(byte *)(iVar16 + 0x12) & 5) == 0) goto LAB_0005e01e;
    }
    else {
LAB_0005e1d4:
      FUN_0005aaec(iVar17,*param_1,param_1 + 0x21);
      if (iVar13 == 0) goto LAB_0005e010;
      iVar12 = FUN_0005dce4(auStack_50);
      if (iVar12 != 0) goto LAB_0005e014;
    }
    FUN_0005aa00(iVar17,*param_1,(char)param_1[0x20],*(undefined1 *)((int)param_1 + 0x81));
  }
  else {
    iVar13 = 0;
  }
LAB_0005e01e:
  if ((*(int *)(iVar16 + 4) < 0) && (*(char *)(iVar16 + 0x2c) != '\0')) {
    FUN_0005afd4(iVar17,iVar16 + 0x2c);
  }
  if (bVar15 == 0) {
    FUN_0005b01c(iVar17,*(undefined1 *)(iVar16 + 0x12));
  }
  FUN_0005b04c(iVar17,*(undefined4 *)(iVar16 + 8),iVar16 + 0x1a);
  if (bVar15 == 0) {
    if (((iVar13 != 0) || (*(byte *)(iVar16 + 0x12) == 1)) || (*(byte *)(iVar16 + 0x12) - 5 < 2)) {
      FUN_0005acdc(iVar17,(char)param_1[0x17a],*(undefined1 *)((int)param_1 + 0x5e9));
    }
    iVar12 = *param_1;
    FUN_0005a9b8(iVar17,iVar12,*(undefined1 *)(iVar12 + 3),*(undefined1 *)(iVar12 + 4));
  }
  FUN_0005b20c(iVar17,*(undefined4 *)(iVar16 + 0xc),iVar16 + 0x14);
  FUN_0005b264(iVar17,2,&local_60);
  if (((iVar13 != 0) &&
      (FUN_0005b2a0(iVar17,auStack_58,auStack_48,local_5c), (*(byte *)(iVar16 + 0x12) & 0xfd) == 0))
     && (iVar13 = FUN_0005dce4(auStack_50), iVar13 == 0)) {
    FUN_0005ad18(iVar17,auStack_50);
  }
LAB_0005e0b8:
  FUN_0005a79c(iVar17,uVar9);
  FUN_0005de1a(iVar17,uVar10);
  if (param_1[400] != 0) {
    FUN_0005dda0(iVar17);
  }
  if ((param_1[0x198] != 0) && (*(int *)(param_1[0x198] + 0x10) != 0)) {
    FUN_0005dda0(iVar17);
  }
  if (param_1[1] != 0) {
    FUN_000554a4(param_1,param_4);
  }
  param_1[0x123] = 6;
  iVar13 = FUN_00057b48(param_1,param_4,puVar18,*param_1 + 0x84c,puVar18,*(undefined4 *)(iVar17 + 8)
                        ,*(undefined4 *)(iVar17 + 4),200);
  if (iVar13 < 0) {
    FUN_00054846(param_1,"Failed to send Action frame");
    FUN_00020f40(iVar17);
    return 0xffffffff;
  }
  *(undefined4 *)((int)param_1 + 0x5d9) = *puVar18;
  *(undefined2 *)((int)param_1 + 0x5dd) = *(undefined2 *)(param_2 + 0x24);
  FUN_00020f40(iVar17);
  return 0;
}
