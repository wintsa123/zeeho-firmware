// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000252ba、free、FUN_000252c2、FUN_0007f1c4，使用字符串 "KaY: Initialize - ifname=%s addr=%02x:%02x:%0…"，并访问全局量 DAT_00171958，根据条件分支处理。
// 名称：FUN_000814d0
// 地址：0x814d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000814d0(void *param_1,int param_2,undefined1 param_3,undefined4 param_4,ushort param_5,
            undefined1 param_6,undefined4 param_7,undefined4 *param_8)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;

  uVar6 = (uint)param_5;
  FUN_000204c8(2,
               "KaY: Initialize - ifname=%s addr=%02x:%02x:%02x:%02x:%02x:%02x port=%u priority=%u",
               param_7,*(undefined1 *)param_8,*(undefined1 *)((int)param_8 + 1),
               *(undefined1 *)((int)param_8 + 2),*(undefined1 *)((int)param_8 + 3),
               *(undefined1 *)(param_8 + 1),*(undefined1 *)((int)param_8 + 5),uVar6,param_6);
  puVar2 = (undefined4 *)FUN_000252ba(0xac);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_000204c8(5,"KaY-%s: out of memory","ieee802_1x_kay_init");
    free(param_1);
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(puVar2 + 1) = 0;
  puVar2[0x14] = param_1;
  puVar2[0x26] = param_2;
  *puVar2 = 1;
  FUN_000252c2((int)puVar2 + 0x56,param_7,0x10);
  *(undefined4 *)((int)puVar2 + 5) = *param_8;
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  uVar1 = *(undefined2 *)(param_8 + 1);
  *(ushort *)((int)puVar2 + 0xb) = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8);
  *(undefined2 *)((int)puVar2 + 9) = uVar1;
  uVar3 = FUN_0007f1c4((int)puVar2 + 5);
  FUN_000204c8(2,"KaY: Generated SCI: %s",uVar3);
  *(undefined1 *)(puVar2 + 0x1e) = 0;
  puVar2[0x1f] = 0;
  puVar2[0x1a] = 0;
  puVar2[0x1b] = 0;
  *(undefined1 *)((int)puVar2 + 0xd) = param_6;
  puVar2[0x1c] = 1;
  uVar3 = DAT_00171958;
  puVar2[0x22] = 0xc0000000;
  *(undefined1 *)(puVar2 + 0x20) = 1;
  *(undefined4 *)((int)puVar2 + 0x81) = uVar3;
  puVar2[0x24] = puVar2 + 0x24;
  puVar2[0x25] = puVar2 + 0x24;
  if (param_2 == 1) {
LAB_000815c8:
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
  }
  else {
    iVar4 = FUN_000822cc(puVar2,puVar2 + 6);
    if (iVar4 < 0) goto LAB_000815be;
    if (puVar2[6] == 0) goto LAB_000815c8;
    *(undefined2 *)(puVar2 + 7) = 0x101;
    if (((uint)puVar2[6] < 2) || (param_2 != 2)) {
      *(undefined1 *)((int)puVar2 + 0x1e) = 0;
      puVar2[10] = 0;
    }
    else {
      *(undefined1 *)((int)puVar2 + 0x1e) = 1;
      puVar2[10] = 1;
    }
    puVar2[9] = 2;
    *(undefined1 *)((int)puVar2 + 0x1f) = param_3;
    puVar2[8] = param_4;
  }
  puVar2[0xb] = 2000;
  FUN_000204c8(2,"KaY: state machine created");
  iVar4 = FUN_000826f8(puVar2);
  if (iVar4 < 0) {
    pcVar5 = "KaY: Could not initialize MACsec";
    uVar3 = 2;
  }
  else {
    FUN_000204c8(2,"KaY: secy init macsec done");
    iVar4 = FUN_0007eb3c(puVar2);
    puVar2[0x27] = iVar4;
    if (iVar4 == 0) goto LAB_000815be;
    if (param_2 == 1) {
      FUN_0007e7e4();
      FUN_0007e83e(puVar2[0x27]);
      return puVar2;
    }
    iVar4 = FUN_000eb760((int)puVar2 + 0x56,0,0x888e,&LAB_00080180_1,puVar2,1);
    puVar2[0x28] = iVar4;
    if (iVar4 != 0) {
      return puVar2;
    }
    pcVar5 = "KaY: Failed to initialize L2 packet processing for MKA packet";
    uVar3 = 4;
  }
  FUN_000204c8(uVar3,pcVar5);
LAB_000815be:
  FUN_0008147c(puVar2);
  return (undefined4 *)0x0;
}
