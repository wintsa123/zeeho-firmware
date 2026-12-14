// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004a8dc、FUN_0001c348、memset，操作全局量 LAB_00016388_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c508
// 地址：0x1c508
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001c508(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;

  iVar7 = param_1[0x5b];
  if (param_2 == 0) {
    uVar2 = 0x1631d;
    pcVar3 = (code *)&LAB_00016388_1;
  }
  else {
    uVar2 = 0x1c915;
    pcVar3 = FUN_000160b0 + 1;
  }
  *(code **)(iVar7 + 4) = pcVar3;
  *(undefined4 *)(iVar7 + 8) = uVar2;
  uVar2 = FUN_0004a8dc();
  iVar4 = param_1[0x3d];
  *(undefined4 *)(iVar7 + 0x6c) = uVar2;
  if (0 < iVar4) {
    iVar4 = 0;
    puVar10 = (undefined4 *)(iVar7 + 0x14);
    piVar11 = param_1 + 0x3e;
    do {
      uVar8 = *(uint *)(*piVar11 + 0x14);
      uVar6 = *(uint *)(*piVar11 + 0x18);
      if (param_2 == 0) {
        FUN_0001c348(param_1,1,uVar8,iVar7 + (uVar8 + 0xb) * 4,param_4);
        FUN_0001c348(param_1,0,uVar6,iVar7 + (uVar6 + 0xf) * 4);
      }
      else {
        if (3 < uVar8) {
          puVar5 = (undefined4 *)*param_1;
          puVar5[5] = 0x32;
          puVar5[6] = uVar8;
          (*(code *)*puVar5)(param_1);
        }
        if (3 < uVar6) {
          puVar5 = (undefined4 *)*param_1;
          puVar5[5] = 0x32;
          puVar5[6] = uVar6;
          (*(code *)*puVar5)(param_1);
        }
        iVar9 = iVar7 + uVar8 * 4;
        pvVar1 = *(void **)(iVar9 + 0x4c);
        if (pvVar1 == (void *)0x0) {
          pvVar1 = (void *)(**(code **)param_1[1])(param_1,1,0x404);
          *(void **)(iVar9 + 0x4c) = pvVar1;
        }
        iVar9 = iVar7 + uVar6 * 4;
        memset(pvVar1,0,0x404);
        pvVar1 = *(void **)(iVar9 + 0x5c);
        if (pvVar1 == (void *)0x0) {
          pvVar1 = (void *)(**(code **)param_1[1])(param_1,1,0x404);
          *(void **)(iVar9 + 0x5c) = pvVar1;
        }
        memset(pvVar1,0,0x404);
      }
      *puVar10 = 0;
      iVar4 = iVar4 + 1;
      puVar10 = puVar10 + 1;
      piVar11 = piVar11 + 1;
    } while (iVar4 < param_1[0x3d]);
  }
  iVar4 = param_1[0x32];
  *(undefined4 *)(iVar7 + 0xc) = 0;
  *(undefined4 *)(iVar7 + 0x10) = 0;
  *(int *)(iVar7 + 0x24) = iVar4;
  *(undefined4 *)(iVar7 + 0x28) = 0;
  return;
}
