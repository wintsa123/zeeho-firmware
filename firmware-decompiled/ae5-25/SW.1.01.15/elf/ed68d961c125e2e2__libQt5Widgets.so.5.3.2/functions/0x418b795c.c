// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b5866、QArrayData::allocate、FUN_418b78f2、FUN_4186e0b6、FUN_418a9f16，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418b795c
// 地址：0x418b795c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b795c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;

  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else {
    puVar6 = (uint *)*param_1;
    if (((puVar6[2] & 0x7fffffff) == param_3) && (*puVar6 < 2)) {
      puVar7 = (undefined4 *)(puVar6[3] + puVar6[1] * 0x20 + (int)puVar6);
      puVar5 = (undefined4 *)((int)puVar6 + puVar6[3] + param_2 * 0x20);
      if ((int)puVar6[1] < (int)param_2) {
        for (; puVar5 != puVar7; puVar7 = puVar7 + 8) {
          *puVar7 = &QArrayData::shared_null;
          puVar7[1] = &QArrayData::shared_null;
          puVar7[2] = &QArrayData::shared_null;
          puVar7[3] = &QArrayData::shared_null;
          puVar7[4] = 0;
          puVar7[5] = 0;
          puVar7[6] = &QHashData::shared_null;
          puVar7[7] = &QHashData::shared_null;
        }
      }
      else {
        for (; puVar5 != puVar7; puVar5 = puVar5 + 8) {
          FUN_418b5866();
        }
      }
      puVar6[1] = param_2;
    }
    else {
      puVar6 = (uint *)QArrayData::allocate(0x20,4,param_3,param_4,param_1,param_2,param_3);
      iVar4 = *param_1;
      iVar2 = *(int *)(iVar4 + 0xc);
      iVar8 = iVar4 + iVar2;
      puVar6[1] = param_2;
      uVar1 = *(uint *)(iVar4 + 4);
      if ((int)param_2 <= (int)uVar1) {
        uVar1 = param_2;
      }
      iVar4 = iVar4 + iVar2 + uVar1 * 0x20;
      uVar1 = puVar6[3];
      for (iVar2 = iVar8; iVar4 != iVar2; iVar2 = iVar2 + 0x20) {
        FUN_418b78f2();
      }
      iVar2 = *param_1;
      puVar5 = (undefined4 *)((int)puVar6 + (iVar4 - iVar8) + uVar1);
      if (*(int *)(iVar2 + 4) < (int)param_2) {
        uVar1 = puVar6[1];
        uVar3 = puVar6[3];
        for (; puVar5 != (undefined4 *)(uVar3 + uVar1 * 0x20 + (int)puVar6); puVar5 = puVar5 + 8) {
          *puVar5 = &QArrayData::shared_null;
          puVar5[1] = &QArrayData::shared_null;
          puVar5[2] = &QArrayData::shared_null;
          puVar5[3] = &QArrayData::shared_null;
          puVar5[4] = 0;
          puVar5[5] = 0;
          puVar5[6] = &QHashData::shared_null;
          puVar5[7] = &QHashData::shared_null;
        }
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar2 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar6) {
    iVar2 = FUN_4186e0b6();
    if (iVar2 == 0) {
      FUN_418a9f16(*param_1);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
