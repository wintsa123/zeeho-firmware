// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00068100、FUN_000208a8、FUN_00020888、FUN_000202ce，使用字符串 "Session Key Generating Function"，并访问全局量 DAT_001188b6，根据条件分支处理。
// 名称：FUN_00066e40
// 地址：0x66e40
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_00066e40(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *__ptr;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;

  puVar5 = *(undefined4 **)(param_2 + 0x70);
  if (((puVar5 != (undefined4 *)0x0) && (*(int *)(param_2 + 0x48) != 0)) &&
     (__ptr = malloc(0x40), __ptr != (undefined4 *)0x0)) {
    *param_3 = 0x40;
    if (*(int *)(param_2 + 0x88) == 0) {
      puVar3 = puVar5;
      puVar6 = __ptr;
      do {
        puVar4 = puVar3 + 2;
        uVar2 = puVar3[1];
        *puVar6 = *puVar3;
        puVar6[1] = uVar2;
        puVar6 = puVar6 + 2;
        puVar3 = puVar4;
      } while (puVar4 != puVar5 + 0x10);
      return __ptr;
    }
    iVar1 = FUN_00068100(*(undefined4 *)(param_2 + 0x34),param_2 + 0xac,0x28,
                         "Session Key Generating Function",&DAT_001188b6,1,&local_a0,0x80);
    if (-1 < iVar1) {
      FUN_000208a8(2,"EAP-PEAP: CSK",&local_a0,0x80);
      *__ptr = local_a0;
      __ptr[1] = uStack_9c;
      __ptr[2] = uStack_98;
      __ptr[3] = uStack_94;
      __ptr[4] = local_90;
      __ptr[5] = uStack_8c;
      __ptr[6] = uStack_88;
      __ptr[7] = uStack_84;
      __ptr[8] = local_80;
      __ptr[9] = uStack_7c;
      __ptr[10] = uStack_78;
      __ptr[0xb] = uStack_74;
      __ptr[0xc] = local_70;
      __ptr[0xd] = uStack_6c;
      __ptr[0xe] = uStack_68;
      __ptr[0xf] = uStack_64;
      FUN_00020888(2,"EAP-PEAP: Derived key",__ptr,0x40);
      FUN_000202ce(&local_a0,0x80);
      return __ptr;
    }
    free(__ptr);
  }
  return (undefined4 *)0x0;
}
