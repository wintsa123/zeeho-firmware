// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00024428、FUN_00024180、request、FUN_000252ba，使用字符串 "WMM AC: Cannot add TS - missing assoc data"，并访问全局量 LAB_0002474e，根据条件分支处理。
// 名称：FUN_0002473c
// 地址：0x2473c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002473c(int param_1,int *param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  undefined1 *__ptr;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar15;
  undefined4 *puVar14;
  code *pcVar16;

  if (*(int *)(param_1 + 0xde0) == 0) {
    pcVar7 = "WMM AC: Cannot add TS - missing assoc data";
LAB_0002474e:
    FUN_000204c8(2,pcVar7);
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0xe14) != 0) {
    pcVar7 = "WMM AC: can\'t add TS - ADDTS request is already pending";
    goto LAB_0002474e;
  }
  if ((param_2[1] != 1) && (-1 < (int)((uint)*(byte *)(param_1 + 0xd82) << 0x1c))) {
    pcVar7 = "Cannot set uplink/bidi TS without driver support";
    goto LAB_0002474e;
  }
  iVar4 = FUN_00024428(&DAT_000f343b,*param_2,0,7);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_00024428("user_priority",param_2[2],0,7);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_00024428("nominal_msdu_size",param_2[3],1,0x7fff);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_00024428("mean_data_rate",param_2[5],1,0xffffffff);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_00024428("minimum_phy_rate",param_2[6],1,0xffffffff);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_00024428("surplus_bandwidth_allowance",param_2[7],0x2000,0xffffffff);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  uVar10 = param_2[1];
  if ((1 < uVar10) && (uVar10 != 3)) {
    pcVar7 = "WMM AC: invalid TS direction: %d";
    uVar8 = uVar10;
LAB_000247f4:
    FUN_000204c8(2,pcVar7,uVar8);
    return 0xffffffff;
  }
  uVar8 = *(uint *)(&DAT_000f3bb4 + param_2[2] * 4);
  if (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0xde0) + uVar8 * 4) << 0x1f)) {
    pcVar7 = "WMM AC: AC %d is not ACM";
    goto LAB_000247f4;
  }
  iVar4 = FUN_00024180(param_1,(char)*param_2,uVar8 & 0xff,uVar10 & 0xff);
  if (iVar4 < 0) {
    return 0xffffffff;
  }
  iVar4 = param_2[1];
  iVar11 = param_2[2];
  iVar12 = *param_2;
  FUN_000204c8(2,
               "WMM AC: TS setup request (addr=%02x:%02x:%02x:%02x:%02x:%02x tsid=%u user priority=%u direction=%d)"
               ,*(undefined1 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xdd),
               *(undefined1 *)(param_1 + 0xde),*(undefined1 *)(param_1 + 0xdf),
               *(undefined1 *)(param_1 + 0xe0),*(undefined1 *)(param_1 + 0xe1),iVar12,iVar11,iVar4);
  bVar3 = *(byte *)(*(int *)(param_1 + 0xde0) + (uint)(byte)(&DAT_000f3bb4)[param_2[2] * 4] * 4);
  __ptr = (undefined1 *)FUN_000252ba(0x46);
  if (__ptr == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  *(undefined4 *)(__ptr + 1) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined2 *)(__ptr + 5) = *(undefined2 *)(param_1 + 0xe0);
  cVar9 = *(char *)(param_1 + 0xe18) + '\x01';
  if (cVar9 == '\0') {
    cVar9 = '\x01';
  }
  *(char *)(param_1 + 0xe18) = cVar9;
  uVar2 = *(undefined1 *)(param_1 + 0xe18);
  __ptr[9] = 0;
  *__ptr = uVar2;
  __ptr[7] = 0xdd;
  __ptr[8] = 0x3d;
  __ptr[10] = 0x50;
  __ptr[0xb] = 0xf2;
  __ptr[0xc] = 2;
  __ptr[0xd] = 2;
  __ptr[0xe] = 1;
  __ptr[0xf] = (byte)(param_2[1] << 5) | (byte)(*param_2 << 1) | 0x80;
  iVar13 = param_2[2];
  __ptr[0x11] = 0;
  __ptr[0x10] = (byte)(((bVar3 & 3) >> 1) << 2) | (byte)(iVar13 << 3);
  uVar1 = *(ushort *)(param_2 + 3);
  iVar13 = param_2[4];
  *(ushort *)(__ptr + 0x12) = uVar1;
  if (iVar13 != 0) {
    *(ushort *)(__ptr + 0x12) = ~((ushort)~(ushort)(((uint)uVar1 << 0x11) >> 0x10) >> 1);
  }
  *(int *)(__ptr + 0x2e) = param_2[5];
  *(int *)(__ptr + 0x3e) = param_2[6];
  *(short *)(__ptr + 0x42) = (short)param_2[7];
  FUN_000204c8(2,"Sending ADDTS Request to %02x:%02x:%02x:%02x:%02x:%02x",__ptr[1],__ptr[2],__ptr[3]
               ,__ptr[4],__ptr[5],__ptr[6],iVar12,iVar11,iVar4);
  iVar4 = FUN_00020e90(0x43);
  if (iVar4 == 0) {
    FUN_000204c8(5,"WMM AC: Allocation error");
    goto LAB_00024934;
  }
  FUN_000242f8(iVar4,0x11);
  FUN_000242f8(iVar4,0);
  FUN_000242f8(iVar4,*__ptr);
  FUN_000242f8(iVar4,0);
  puVar5 = (undefined4 *)FUN_00020f7a(iVar4,0x3f);
  puVar14 = (undefined4 *)(__ptr + 7);
  do {
    puVar15 = puVar14;
    puVar6 = puVar5;
    puVar14 = puVar15 + 1;
    *puVar6 = *puVar15;
    puVar5 = puVar6 + 1;
  } while (puVar14 != (undefined4 *)(__ptr + 0x43));
  *(undefined2 *)(puVar6 + 1) = *(undefined2 *)puVar14;
  *(undefined1 *)((int)puVar6 + 6) = *(undefined1 *)((int)puVar15 + 6);
  pcVar16 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x114);
  if (pcVar16 == (code *)0x0) {
    iVar11 = -1;
LAB_000249ac:
    FUN_000204c8(4,"WMM AC: Failed to send ADDTS Request");
  }
  else {
    iVar11 = (*pcVar16)(*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 0x104),0,
                        __ptr + 1,param_1 + 0x44,(undefined4 *)(param_1 + 0xdc),
                        *(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 4),0);
    if (iVar11 != 0) goto LAB_000249ac;
  }
  FUN_00020f40(iVar4);
  if (iVar11 == 0) {
    *(undefined1 **)(param_1 + 0xe14) = __ptr;
    FUN_000256e6(1,0,0x242d1,param_1,__ptr);
    return 0;
  }
LAB_00024934:
  free(__ptr);
  return 0xffffffff;
}
