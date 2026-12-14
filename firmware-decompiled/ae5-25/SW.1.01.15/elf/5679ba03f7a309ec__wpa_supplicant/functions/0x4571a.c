// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000204c8、FUN_000208a8、FUN_000208cc、FUN_00020888、memcpy，使用字符串 "SHA384"，并访问全局量 LAB_00045820，根据条件分支处理。
// 名称：FUN_0004571a
// 地址：0x4571a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0004571a(undefined4 param_1,int param_2,void *param_3,uint param_4,undefined2 *param_5,
            void *param_6,uint param_7,undefined4 *param_8,void *param_9,undefined4 *param_10,
            int param_11)

{
  undefined2 uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  size_t __n;
  undefined1 *puVar13;
  char *local_104;
  undefined1 *local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 local_f4 [4];
  undefined4 auStack_e4 [8];
  undefined1 auStack_c4 [64];
  undefined1 local_84;
  undefined1 auStack_83 [95];

  if (param_11 == 0) {
    __n = 0x20;
  }
  else {
    __n = 0x30;
  }
  if (0x20 < param_4) {
    return 0xffffffff;
  }
  if (0x30 < param_7) {
    return 0xffffffff;
  }
  pcVar5 = "SHA384";
  if (param_11 == 0) {
    pcVar5 = "SHA256";
  }
  FUN_000204c8(2,"FT: Derive PMK-R0 using KDF-%s",pcVar5);
  FUN_000208a8(2,"FT: XXKey",param_1,param_2);
  FUN_000208cc(2,"FT: SSID",param_3,param_4);
  FUN_00020888(2,"FT: MDID",param_5);
  FUN_000208cc(2,"FT: R0KH-ID",param_6,param_7);
  uVar7 = (uint)*(byte *)((int)param_8 + 5);
  uVar8 = (uint)*(byte *)(param_8 + 1);
  uVar9 = (uint)*(byte *)((int)param_8 + 3);
  uVar10 = (uint)*(byte *)((int)param_8 + 2);
  FUN_000204c8(2,"FT: S0KH-ID: %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)param_8,
               *(undefined1 *)((int)param_8 + 1),uVar10,uVar9,uVar8,uVar7);
  local_84 = (undefined1)param_4;
  pvVar2 = memcpy(auStack_83,param_3,param_4);
  *(undefined2 *)((int)pvVar2 + param_4) = *param_5;
  *(char *)((int)pvVar2 + param_4 + 2) = (char)param_7;
  pvVar2 = memcpy((void *)((int)pvVar2 + param_4 + 3),param_6,param_7);
  uVar1 = *(undefined2 *)(param_8 + 1);
  *(undefined4 *)((int)pvVar2 + param_7) = *param_8;
  *(undefined2 *)((int)pvVar2 + param_7 + 4) = uVar1;
  if (param_11 == 0) {
    if (param_2 == 0x20) {
      iVar3 = FUN_000b3218(param_1,0x20,"FT-R0",&local_84,
                           (int)pvVar2 + ((param_7 + 6) - (int)&local_84),auStack_c4,__n + 0x10);
      goto LAB_00045820;
    }
    uVar11 = 0x20;
  }
  else {
    if (param_2 == 0x30) {
      iVar3 = FUN_000b338e(param_1,0x30,"FT-R0",&local_84,
                           (int)pvVar2 + ((param_7 + 6) - (int)&local_84),auStack_c4,__n + 0x10);
LAB_00045820:
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      memcpy(param_9,auStack_c4,__n);
      FUN_000208a8(2,"FT: PMK-R0",param_9,__n);
      puVar13 = auStack_c4 + __n;
      FUN_000208a8(2,"FT: PMK-R0Name-Salt",puVar13,0x10);
      local_104 = "FT-R0N";
      uStack_fc = 6;
      local_f8 = 0x10;
      local_100 = puVar13;
      if (param_11 == 0) {
        iVar3 = FUN_000b07ba(2,&local_104,&uStack_fc,local_f4);
      }
      else {
        iVar3 = FUN_000b07d8(2,&local_104,&uStack_fc,local_f4);
      }
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      puVar12 = local_f4;
      puVar6 = param_10;
      do {
        uVar11 = *puVar12;
        uVar4 = puVar12[1];
        puVar12 = puVar12 + 2;
        *puVar6 = uVar11;
        puVar6[1] = uVar4;
        puVar6 = puVar6 + 2;
      } while (puVar12 != auStack_e4);
      FUN_00020888(2,"FT: PMKR0Name",param_10,0x10);
      FUN_000202ce(auStack_c4,0x40);
      return 0;
    }
    uVar11 = 0x30;
  }
  FUN_000204c8(5,"FT: Unexpected XXKey length %d (expected %d)",param_2,uVar11,uVar10,uVar9,uVar8,
               uVar7);
  return 0xffffffff;
}
