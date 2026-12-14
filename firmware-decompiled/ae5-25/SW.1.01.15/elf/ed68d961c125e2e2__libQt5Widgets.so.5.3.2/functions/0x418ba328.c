// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0ca、QArrayData::allocate、FUN_418b9988、FUN_4186e0b6、FUN_418b8314，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418ba328
// 地址：0x418ba328
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ba328(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;

  if (param_3 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else {
    puVar5 = (uint *)*param_1;
    if (((puVar5[2] & 0x7fffffff) == param_3) && (*puVar5 < 2)) {
      puVar7 = (undefined8 *)(puVar5[1] * 0x18 + puVar5[3] + (int)puVar5);
      puVar4 = (undefined8 *)(param_2 * 0x18 + puVar5[3] + (int)puVar5);
      if ((int)puVar5[1] < (int)param_2) {
        for (; puVar4 != puVar7; puVar7 = puVar7 + 3) {
          *puVar7 = 0;
          *(undefined1 *)(puVar7 + 2) = 0;
          *(undefined4 **)(puVar7 + 1) = &QArrayData::shared_null;
          *(undefined4 **)((int)puVar7 + 0xc) = &QArrayData::shared_null;
        }
      }
      else {
        for (; puVar4 != puVar7; puVar4 = puVar4 + 3) {
          FUN_4186e0ca((int)puVar4 + 0xc);
          FUN_4186e0ca(puVar4 + 1);
        }
      }
      puVar5[1] = param_2;
    }
    else {
      puVar5 = (uint *)QArrayData::allocate(0x18,8,param_3,param_4,param_1,param_2,param_3);
      iVar3 = *param_1;
      iVar1 = *(int *)(iVar3 + 0xc);
      iVar8 = iVar3 + iVar1;
      puVar5[1] = param_2;
      uVar2 = *(uint *)(iVar3 + 4);
      if ((int)param_2 <= (int)uVar2) {
        uVar2 = param_2;
      }
      iVar3 = uVar2 * 0x18 + iVar1 + iVar3;
      uVar2 = puVar5[3];
      for (iVar1 = iVar8; iVar3 != iVar1; iVar1 = iVar1 + 0x18) {
        FUN_418b9988();
      }
      iVar1 = *param_1;
      puVar4 = (undefined8 *)
               ((int)puVar5 + (((uint)(iVar3 - iVar8) >> 3) * 0xaaaaaab & 0x1fffffff) * 0x18 + uVar2
               );
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        uVar6 = puVar5[3];
        uVar2 = puVar5[1];
        for (; puVar4 != (undefined8 *)(uVar2 * 0x18 + uVar6 + (int)puVar5); puVar4 = puVar4 + 3) {
          *puVar4 = 0;
          *(undefined1 *)(puVar4 + 2) = 0;
          *(undefined4 **)(puVar4 + 1) = &QArrayData::shared_null;
          *(undefined4 **)((int)puVar4 + 0xc) = &QArrayData::shared_null;
        }
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(iVar1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar5) {
    iVar1 = FUN_4186e0b6();
    if (iVar1 == 0) {
      FUN_418b8314(*param_1);
    }
    *param_1 = (int)puVar5;
  }
  return;
}
