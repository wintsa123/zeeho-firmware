// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、memcpy、FUN_00045a84、FUN_00024f92、FUN_0004434c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000444fc
// 地址：0x444fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000444fc(int param_1,void *param_2,uint param_3,undefined4 *param_4,int param_5,
            undefined4 param_6,undefined4 *param_7,undefined4 param_8,undefined4 param_9,
            uint param_10,undefined2 *param_11)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  int local_30 [3];

  if ((param_3 < 0x41) &&
     ((((param_10 & 0x30000) == 0 || (param_5 != 0)) &&
      (puVar2 = (undefined4 *)FUN_000252ba(0x7c), puVar2 != (undefined4 *)0x0)))) {
    memcpy(puVar2 + 5,param_2,param_3);
    puVar2[0x15] = param_3;
    if (param_4 == (undefined4 *)0x0) {
      if ((param_10 != 0x20000) && ((param_10 & 0x30000) == 0)) {
        FUN_00045a84(param_2,param_3,param_7,param_8,puVar2 + 1,param_10);
      }
    }
    else {
      puVar7 = param_4;
      puVar5 = puVar2;
      do {
        puVar5 = puVar5 + 1;
        puVar8 = puVar7 + 1;
        *puVar5 = *puVar7;
        puVar7 = puVar8;
      } while (puVar8 != param_4 + 4);
    }
    FUN_00024f92(local_30);
    iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x464);
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x468);
    puVar2[0x17] = param_10;
    puVar2[0x16] = local_30[0] + iVar6;
    uVar4 = iVar6 * iVar3;
    puVar2[0x1b] = local_30[0] + uVar4 / 100;
    if (param_11 != (undefined2 *)0x0) {
      *(byte *)(puVar2 + 0x1a) = *(byte *)(puVar2 + 0x1a) | 1;
      *(undefined2 *)((int)puVar2 + 0x66) = *param_11;
    }
    puVar2[0x18] = *param_7;
    *(undefined2 *)(puVar2 + 0x19) = *(undefined2 *)(param_7 + 1);
    puVar2[0x1c] = param_9;
    uVar1 = FUN_0004434c(param_1,puVar2,uVar4 * 0x51eb851f);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
