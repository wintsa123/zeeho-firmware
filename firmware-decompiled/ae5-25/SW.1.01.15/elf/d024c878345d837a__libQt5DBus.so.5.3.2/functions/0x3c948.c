// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022f3c、QArrayData::allocate、FUN_00022ea8、FUN_00022ef4、FUN_0003adc8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c948
// 地址：0x3c948
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003c948(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  if (param_3 == 0) {
    puVar4 = &QArrayData::shared_null;
  }
  else {
    puVar4 = (uint *)*param_1;
    if (((puVar4[2] & 0x7fffffff) == param_3) && (*puVar4 < 2)) {
      puVar6 = (undefined4 *)(puVar4[1] * 0xc + puVar4[3] + (int)puVar4);
      puVar3 = (undefined4 *)(param_2 * 0xc + puVar4[3] + (int)puVar4);
      if ((int)puVar4[1] < (int)param_2) {
        for (; puVar3 != puVar6; puVar6 = puVar6 + 3) {
          *puVar6 = &QArrayData::shared_null;
          puVar6[1] = 0;
          puVar6[2] = 0;
        }
      }
      else {
        for (; puVar3 != puVar6; puVar3 = puVar3 + 3) {
          FUN_00022f3c(puVar3);
        }
      }
      puVar4[1] = param_2;
    }
    else {
      puVar4 = (uint *)QArrayData::allocate(0xc,4,param_3,param_4,param_1,param_2,param_3);
      iVar2 = *param_1;
      puVar4[1] = param_2;
      uVar1 = *(uint *)(iVar2 + 4);
      puVar3 = (undefined4 *)(iVar2 + *(int *)(iVar2 + 0xc));
      if ((int)param_2 <= (int)uVar1) {
        uVar1 = param_2;
      }
      puVar7 = (undefined4 *)(uVar1 * 0xc + *(int *)(iVar2 + 0xc) + iVar2);
      uVar1 = puVar4[3];
      puVar8 = (undefined4 *)((int)puVar4 + uVar1);
      for (puVar6 = puVar3; puVar7 != puVar6; puVar6 = puVar6 + 3) {
        *puVar8 = *puVar6;
        FUN_00022ea8();
        puVar8[1] = puVar6[1];
        puVar8[2] = puVar6[2];
        puVar8 = puVar8 + 3;
      }
      iVar2 = *param_1;
      puVar3 = (undefined4 *)((int)puVar4 + uVar1) +
               (((uint)((int)puVar7 - (int)puVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) * 3;
      if (*(int *)(iVar2 + 4) < (int)param_2) {
        uVar1 = puVar4[1];
        uVar5 = puVar4[3];
        for (; puVar3 != (undefined4 *)(uVar1 * 0xc + uVar5 + (int)puVar4); puVar3 = puVar3 + 3) {
          *puVar3 = &QArrayData::shared_null;
          puVar3[1] = 0;
          puVar3[2] = 0;
        }
      }
      *(byte *)((int)puVar4 + 0xb) =
           *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(iVar2 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar4) {
    iVar2 = FUN_00022ef4();
    if (iVar2 == 0) {
      FUN_0003adc8(*param_1);
    }
    *param_1 = (int)puVar4;
  }
  return;
}
