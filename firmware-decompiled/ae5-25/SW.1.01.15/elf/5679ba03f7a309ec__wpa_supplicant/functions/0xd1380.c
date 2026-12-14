// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00072b84、FUN_00020a34、FUN_0001e030、FUN_000256e6、FUN_0007262c，使用字符串 "WPS-OVERLAP-DETECTED PBC session overlap"，并访问全局量 LAB_0004ef08_1，根据条件分支处理。
// 名称：FUN_000d1380
// 地址：0xd1380
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d1380(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined8 uVar24;

  iVar6 = FUN_00072b84();
  if (iVar6 != 0) {
    FUN_00020a34(param_1,3,"WPS-OVERLAP-DETECTED PBC session overlap");
    FUN_0001e030(param_1);
    if ((*(int *)(param_1 + 0xb4c) == 3) || (*(int *)(param_1 + 0xb70) != 0)) {
      FUN_000256e6(0,0,&LAB_0004ef08_1,param_1,0);
    }
    else {
      FUN_0007262c(param_1);
      FUN_0007265e(param_1);
    }
    return 0xffffffff;
  }
  uVar11 = *(undefined4 *)(param_1 + 0xe8);
  uVar10 = (uint)*(byte *)(param_1 + 0xe6);
  uVar9 = (uint)*(byte *)(param_1 + 0xe7);
  uVar1 = *(undefined1 *)(param_2 + 0x20);
  uVar19 = (uint)*(byte *)(param_1 + 0xdd);
  uVar2 = *(undefined1 *)(param_2 + 0x21);
  uVar20 = (uint)*(byte *)(param_1 + 0xde);
  uVar21 = (uint)*(byte *)(param_1 + 0xe0);
  uVar3 = *(undefined1 *)(param_2 + 0x22);
  uVar22 = (uint)*(byte *)(param_1 + 0xe3);
  uVar23 = (uint)*(byte *)(param_1 + 0xe4);
  uVar4 = *(undefined1 *)(param_2 + 0x23);
  uVar5 = *(undefined1 *)(param_2 + 0x24);
  uVar12 = (uint)*(byte *)(param_2 + 0x25);
  uVar13 = (uint)*(byte *)(param_1 + 0xdc);
  uVar14 = (uint)*(byte *)(param_1 + 0xdf);
  uVar15 = (uint)*(byte *)(param_1 + 0xe1);
  uVar16 = (uint)*(byte *)(param_1 + 0xe2);
  uVar17 = (uint)*(byte *)(param_1 + 0xe5);
  uVar7 = FUN_000c9b86(*(undefined4 *)(param_1 + 0x1c0));
  uVar18 = *(undefined4 *)(param_1 + 0xf4);
  iVar6 = param_3;
  FUN_00020a34(param_1,2,
               "Considering connect request: reassociate: %d  selected: %02x:%02x:%02x:%02x:%02x:%02x  bssid: %02x:%02x:%02x:%02x:%02x:%02x  pending: %02x:%02x:%02x:%02x:%02x:%02x  wpa_state: %s  ssid=%p  current_ssid=%p"
               ,uVar11,uVar1,uVar2,uVar3,uVar4,uVar5,uVar12,uVar13,uVar19,uVar20,uVar14,uVar21,
               uVar15,uVar16,uVar22,uVar23,uVar17,uVar10,uVar9,uVar7,param_3,uVar18);
  if (*(int *)(param_1 + 0xe8) == 0) {
    iVar8 = memcmp((void *)(param_2 + 0x20),(void *)(param_1 + 0xdc),6);
    if (iVar8 == 0) goto LAB_000d14d6;
    if (*(int *)(param_1 + 0x1c0) - 4U < 2) {
      uVar24 = FUN_000cf346(param_1 + 0xe2);
      if ((int)uVar24 == 0) {
        iVar8 = memcmp((void *)(param_2 + 0x20),(void *)((ulonglong)uVar24 >> 0x20),6);
        if (iVar8 == 0) {
LAB_000d14d6:
          FUN_00020a34(param_1,2,"Already associated or trying to connect with the selected AP");
          return 0;
        }
      }
      else if (param_3 == *(int *)(param_1 + 0xf4)) goto LAB_000d14d6;
    }
  }
  FUN_00020a34(param_1,2,"Request association with %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
               *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
               *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),uVar12,uVar13,uVar19,
               uVar20,uVar14,uVar21,uVar15,uVar16,uVar22,uVar23,uVar17,uVar10,uVar9,uVar7,iVar6,
               uVar18);
  FUN_000cd0a8(param_1,param_2,param_3);
  return 0;
}
