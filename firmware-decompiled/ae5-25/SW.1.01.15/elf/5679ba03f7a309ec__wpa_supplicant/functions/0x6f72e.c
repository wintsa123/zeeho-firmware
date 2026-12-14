// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、keys、FUN_000208a8、malloc、memcpy，使用字符串 "EAP-GPSK: Deriving keys (%d:%d)"，并访问全局量 LAB_0006f824，根据条件分支处理。
// 名称：FUN_0006f72e
// 地址：0x6f72e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0006f72e(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
            undefined4 *param_6,void *param_7,size_t param_8,void *param_9,size_t param_10,
            undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 *param_14,
            undefined4 param_15,undefined4 *param_16)

{
  undefined4 *__ptr;
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_e8 [196];

  FUN_000204c8(2,"EAP-GPSK: Deriving keys (%d:%d)");
  if (param_3 != 0) {
    return 0xffffffff;
  }
  FUN_000208a8(2,"EAP-GPSK: PSK",param_1,param_2);
  __ptr = malloc(param_8 + 0x40 + param_10);
  if (__ptr == (undefined4 *)0x0) {
    FUN_000204c8(2,"EAP-GPSK: Failed to allocate memory for key derivation");
    return 0xffffffff;
  }
  puVar3 = param_5;
  puVar5 = __ptr;
  do {
    puVar4 = puVar3 + 2;
    uVar2 = puVar3[1];
    *puVar5 = *puVar3;
    puVar5[1] = uVar2;
    puVar5 = puVar5 + 2;
    puVar3 = puVar4;
  } while (puVar4 != param_5 + 8);
  pvVar1 = memcpy(__ptr + 8,param_7,param_8);
  puVar3 = (undefined4 *)(param_8 + (int)pvVar1);
  puVar5 = param_6;
  do {
    puVar4 = puVar5 + 1;
    *puVar3 = *puVar5;
    puVar3 = puVar3 + 1;
    puVar5 = puVar4;
  } while (puVar4 != param_6 + 8);
  puVar3 = (undefined4 *)(param_8 + (int)pvVar1) + 8;
  iVar6 = (int)puVar3 + (param_10 - (int)__ptr);
  memcpy(puVar3,param_9,param_10);
  FUN_00020888(2,"EAP-GPSK: Seed",__ptr,iVar6);
  if (param_4 == 1) {
    *param_14 = 0x10;
    *param_16 = 0x10;
    uVar8 = 0x10;
    uVar7 = 0x10;
    uVar2 = 0xa0;
  }
  else {
    if (param_4 != 2) {
      FUN_000204c8(2,"EAP-GPSK: Unknown cipher %d:%d used in key derivation",0,param_4);
      uVar2 = 0xffffffff;
      goto LAB_0006f824;
    }
    *param_14 = 0x20;
    uVar7 = 0x20;
    param_15 = 0;
    uVar8 = 0;
    uVar2 = 0xc0;
  }
  uVar2 = FUN_0006f4bc(param_4,auStack_e8,uVar2,param_1,param_2,__ptr,iVar6,param_11,param_12,
                       param_13,uVar7,param_15,uVar8);
LAB_0006f824:
  free(__ptr);
  return uVar2;
}
