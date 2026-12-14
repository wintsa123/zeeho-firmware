// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004c070、memset、FUN_0001ea70、FUN_0001e760、memcpy，使用字符串 "P2P: Join target GO operating frequency from …"，并访问全局量 LAB_0004c28a，根据条件分支处理。
// 名称：FUN_0004c164
// 地址：0x4c164
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004c164(undefined4 *param_1,void *param_2,size_t param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined1 auStack_1a4 [8];
  undefined4 local_19c;
  undefined1 auStack_180 [32];
  size_t local_160;
  undefined4 local_f8;
  undefined2 local_f4;
  undefined4 local_f2;
  undefined2 local_ee;
  undefined4 local_ec;

  puVar1 = (undefined4 *)FUN_0004c070(param_1,0);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (param_1 != puVar1) {
    puVar1[0x2d5] = param_1[0x2d5];
    puVar1[0x2d6] = param_1[0x2d6];
    *(undefined2 *)(puVar1 + 0x2d7) = *(undefined2 *)(param_1 + 0x2d7);
    puVar1[0x2d8] = param_1[0x2d8];
  }
  puVar4 = (undefined4 *)param_1[4];
  bVar6 = puVar1 == puVar4;
  if (bVar6) {
    puVar4 = (undefined4 *)*param_1;
  }
  if (bVar6) {
    puVar4[0x1a] = puVar1;
  }
  puVar1[0x2dc] = 1;
  *(byte *)(puVar1 + 0x312) = *(byte *)(puVar1 + 0x312) & 0xef | *(byte *)(param_1 + 0x312) & 0x10;
  memset(auStack_1a4,0,0x18c);
  local_f4 = *(undefined2 *)((int)param_1 + 0xb9a);
  local_f8 = *(undefined4 *)((int)param_1 + 0xb96);
  local_f2 = param_1[0x2e4];
  local_ee = *(undefined2 *)(param_1 + 0x2e5);
  local_ec = param_1[0x2e7];
  if ((param_2 == (void *)0x0) || (param_3 == 0)) {
    iVar2 = FUN_0001ea70(param_1,param_1 + 0x2e4);
    if (iVar2 != 0) goto LAB_0004c28a;
    if ((param_2 == (void *)0x0) || (param_3 == 0)) goto LAB_0004c232;
  }
  else {
    iVar2 = FUN_0001e760(param_1,param_1 + 0x2e4,param_2,param_3);
    if (iVar2 != 0) {
LAB_0004c28a:
      local_19c = *(undefined4 *)(iVar2 + 0x50);
      local_160 = *(size_t *)(iVar2 + 0x4c);
      memcpy(auStack_180,(void *)(iVar2 + 0x2c),local_160);
      uVar5 = *(undefined4 *)(iVar2 + 0x50);
      uVar3 = FUN_0001fc60((void *)(iVar2 + 0x2c),*(undefined4 *)(iVar2 + 0x4c));
      FUN_000204c8(2,"P2P: Join target GO operating frequency from BSS table: %d MHz (SSID %s)",
                   uVar5,uVar3);
      goto LAB_0004c232;
    }
  }
  local_160 = param_3;
  memcpy(auStack_180,param_2,param_3);
  uVar3 = FUN_0001fc60(param_2,param_3);
  FUN_000204c8(2,"P2P: Join target GO (SSID %s)",uVar3);
LAB_0004c232:
  if ((param_1[0x2a2] != 0) || (param_1[0x2ae] != 0)) {
    FUN_000204c8(2,"P2P: Cancel remain-on-channel prior to starting client");
    FUN_0004888a(param_1);
    param_1[0x2a2] = 0;
    param_1[0x2ae] = 0;
  }
  FUN_0004aeae(puVar1,auStack_1a4);
  FUN_000257a0(0x4944d,param_1,0);
  FUN_000256e6(0x3c,0,0x4944d,param_1,0);
  return 0;
}
