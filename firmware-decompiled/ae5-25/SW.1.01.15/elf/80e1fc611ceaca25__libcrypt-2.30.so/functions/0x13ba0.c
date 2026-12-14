// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00013974，操作全局量 LAB_00013c18，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013ba0
// 地址：0x13ba0
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00013ba0(undefined4 *param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *__src;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;

  iVar7 = *(int *)(param_3 + 0x28);
  if (iVar7 != 0) {
    uVar8 = 0x80U - iVar7;
    if (param_2 <= 0x80U - iVar7) {
      uVar8 = param_2;
    }
    memcpy((void *)(iVar7 + 0x30 + param_3),param_1,uVar8);
    uVar3 = *(int *)(param_3 + 0x28) + uVar8;
    *(uint *)(param_3 + 0x28) = uVar3;
    if (0x40 < uVar3) {
      FUN_00013974((void *)(param_3 + 0x30),uVar3 & 0xffffffc0,param_3);
      uVar3 = *(uint *)(param_3 + 0x28) & 0x3f;
      *(uint *)(param_3 + 0x28) = uVar3;
      memcpy((void *)(param_3 + 0x30),(void *)((iVar7 + uVar8 & 0xffffffc0) + 0x30 + param_3),uVar3)
      ;
    }
    param_1 = (undefined4 *)((int)param_1 + uVar8);
    param_2 = param_2 - uVar8;
  }
  __src = param_1;
  if (0x3f < param_2) {
    if (((uint)param_1 & 3) != 0) {
      if (param_2 != 0x40) {
        uVar8 = param_2 - 0x41 >> 6;
        __src = param_1 + (uVar8 + 1) * 0x10;
        do {
          puVar9 = param_1 + 0x10;
          puVar5 = param_1;
          puVar6 = (undefined4 *)(param_3 + 0x30);
          do {
            param_1 = puVar5 + 4;
            uVar1 = puVar5[1];
            uVar2 = puVar5[2];
            uVar4 = puVar5[3];
            *puVar6 = *puVar5;
            puVar6[1] = uVar1;
            puVar6[2] = uVar2;
            puVar6[3] = uVar4;
            puVar5 = param_1;
            puVar6 = puVar6 + 4;
          } while (param_1 != puVar9);
          FUN_00013974((undefined4 *)(param_3 + 0x30),0x40,param_3,param_1,param_4);
        } while (param_1 != __src);
        param_2 = (param_2 - 0x40) + uVar8 * -0x40;
      }
      goto LAB_00013c18;
    }
    uVar8 = param_2 & 0xffffffc0;
    param_2 = param_2 & 0x3f;
    __src = (undefined4 *)((int)param_1 + uVar8);
    FUN_00013974(param_1,uVar8,param_3,0,param_4);
  }
  if (param_2 == 0) {
    return;
  }
LAB_00013c18:
  uVar8 = *(int *)(param_3 + 0x28) + param_2;
  memcpy((void *)(*(int *)(param_3 + 0x28) + 0x30 + param_3),__src,param_2);
  if (0x3f < uVar8) {
    uVar8 = uVar8 - 0x40;
    FUN_00013974((void *)(param_3 + 0x30),0x40,param_3);
    memcpy((void *)(param_3 + 0x30),(void *)(param_3 + 0x70),uVar8);
  }
  *(uint *)(param_3 + 0x28) = uVar8;
  return;
}
