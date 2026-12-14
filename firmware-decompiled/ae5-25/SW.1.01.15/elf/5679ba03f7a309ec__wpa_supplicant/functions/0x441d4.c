// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_000204c8、FUN_00044080、FUN_0004411e，使用字符串 "RSN: expired PMKSA cache entry for %02x:%02x:…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000441d4
// 地址：0x441d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000441d4(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_28 [3];

  puVar2 = (undefined4 *)*param_1;
  FUN_00024f92(local_28);
  puVar4 = (undefined4 *)0x0;
  while ((puVar3 = puVar2, puVar3 != (undefined4 *)0x0 && ((int)puVar3[0x16] <= local_28[0]))) {
    if (((puVar3[0x17] & 0xc00) == 0) ||
       (iVar1 = (*(code *)param_1[4])(puVar3,param_1[5]), iVar1 == 0)) {
      FUN_000204c8(2,"RSN: expired PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(puVar3 + 0x18),*(undefined1 *)((int)puVar3 + 0x61),
                   *(undefined1 *)((int)puVar3 + 0x62),*(undefined1 *)((int)puVar3 + 99),
                   *(undefined1 *)(puVar3 + 0x19),*(undefined1 *)((int)puVar3 + 0x65));
      if (puVar4 == (undefined4 *)0x0) {
        *param_1 = *puVar3;
      }
      else {
        *puVar4 = *puVar3;
      }
      puVar2 = (undefined4 *)*puVar3;
      FUN_00044080(param_1,puVar3,2);
    }
    else {
      FUN_000204c8(2,
                   "RSN: postpone PMKSA cache entry expiration for SAE with %02x:%02x:%02x:%02x:%02x:%02x"
                   ,*(undefined1 *)(puVar3 + 0x18),*(undefined1 *)((int)puVar3 + 0x61),
                   *(undefined1 *)((int)puVar3 + 0x62),*(undefined1 *)((int)puVar3 + 99),
                   *(undefined1 *)(puVar3 + 0x19),*(undefined1 *)((int)puVar3 + 0x65));
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
  }
  FUN_0004411e(param_1);
  return;
}
