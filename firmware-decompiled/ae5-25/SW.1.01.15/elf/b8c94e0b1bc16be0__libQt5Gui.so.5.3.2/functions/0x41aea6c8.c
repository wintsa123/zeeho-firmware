// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41aea494、QVariant::~QVariant、QArrayData::allocate、QVariant::QVariant、FUN_41ad6ab4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41aea6c8
// 地址：0x41aea6c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aea6c8(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  if (param_3 == 0) {
    puVar4 = &QArrayData::shared_null;
  }
  else {
    puVar4 = (uint *)*param_1;
    if (((puVar4[2] & 0x7fffffff) == param_3) && (*puVar4 < 2)) {
      uVar2 = puVar4[1];
      iVar5 = uVar2 * 0x18 + puVar4[3] + (int)puVar4;
      iVar3 = param_2 * 0x18 + puVar4[3] + (int)puVar4;
      if ((int)uVar2 < (int)param_2) {
        FUN_41aea494(iVar5,iVar3,param_3,uVar2,param_4);
      }
      else {
        for (; iVar3 != iVar5; iVar3 = iVar3 + 0x18) {
          QVariant::~QVariant((QVariant *)(iVar3 + 8));
        }
      }
      puVar4[1] = param_2;
    }
    else {
      puVar4 = (uint *)QArrayData::allocate(0x18,8);
      iVar3 = *param_1;
      iVar5 = *(int *)(iVar3 + 0xc);
      puVar8 = (undefined4 *)(iVar3 + iVar5);
      puVar4[1] = param_2;
      uVar2 = *(uint *)(iVar3 + 4);
      uVar1 = puVar4[3];
      if ((int)param_2 <= (int)uVar2) {
        uVar2 = param_2;
      }
      puVar6 = (undefined4 *)(uVar2 * 0x18 + iVar5 + iVar3);
      puVar9 = (undefined4 *)((int)puVar4 + uVar1);
      for (puVar7 = puVar8; puVar6 != puVar7; puVar7 = puVar7 + 6) {
        *puVar9 = *puVar7;
        QVariant::QVariant((QVariant *)(puVar9 + 2),(QVariant *)(puVar7 + 2));
        puVar9 = puVar9 + 6;
      }
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        FUN_41aea494((undefined4 *)((int)puVar4 + uVar1) +
                     (((uint)((int)puVar6 - (int)puVar8) >> 3) * 0xaaaaaab & 0x1fffffff) * 6,
                     puVar4[1] * 0x18 + puVar4[3] + (int)puVar4);
      }
      *(byte *)((int)puVar4 + 0xb) =
           *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar4) {
    iVar3 = FUN_41ad6ab4();
    if (iVar3 == 0) {
      FUN_41ae8906(*param_1);
    }
    *param_1 = (int)puVar4;
  }
  return;
}
