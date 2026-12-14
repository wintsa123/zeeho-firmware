// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41bba6ae、QVariant::~QVariant、FUN_41bbe43e、QVariant::QVariant、FUN_41ad6ab4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bbe44c
// 地址：0x41bbe44c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbe44c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  if (param_3 == 0) {
    puVar4 = &QArrayData::shared_null;
  }
  else {
    puVar4 = (uint *)*param_1;
    if (((puVar4[2] & 0x7fffffff) == param_3) && (*puVar4 < 2)) {
      puVar5 = (undefined4 *)FUN_41bba6ae(puVar4,param_4,param_3,*puVar4,param_4);
      puVar2 = (undefined4 *)(param_2 * 0x18 + puVar4[3] + (int)puVar4);
      if ((int)puVar4[1] < (int)param_2) {
        for (; puVar2 != puVar5; puVar5 = puVar5 + 6) {
          *puVar5 = 0xffffffff;
          puVar5[4] = 0x80000000;
          puVar5[2] = 0;
        }
      }
      else {
        for (; puVar2 != puVar5; puVar2 = puVar2 + 6) {
          QVariant::~QVariant((QVariant *)(puVar2 + 2));
        }
      }
      puVar4[1] = param_2;
    }
    else {
      puVar4 = (uint *)FUN_41bbe43e(param_3);
      puVar4[1] = param_2;
      iVar1 = *param_1;
      puVar5 = (undefined4 *)(iVar1 + *(int *)(iVar1 + 0xc));
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        puVar2 = (undefined4 *)FUN_41bba6ae();
      }
      else {
        puVar2 = (undefined4 *)(param_2 * 0x18 + *(int *)(iVar1 + 0xc) + iVar1);
      }
      uVar3 = puVar4[3];
      puVar7 = (undefined4 *)((int)puVar4 + uVar3);
      for (puVar6 = puVar5; puVar2 != puVar6; puVar6 = puVar6 + 6) {
        *puVar7 = *puVar6;
        QVariant::QVariant((QVariant *)(puVar7 + 2),(QVariant *)(puVar6 + 2));
        puVar7 = puVar7 + 6;
      }
      puVar5 = (undefined4 *)((int)puVar4 + uVar3) +
               (((uint)((int)puVar2 - (int)puVar5) >> 3) * 0xaaaaaab & 0x1fffffff) * 6;
      iVar1 = *param_1;
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        puVar2 = (undefined4 *)FUN_41bba6ae(puVar4);
        for (; puVar2 != puVar5; puVar5 = puVar5 + 6) {
          *puVar5 = 0xffffffff;
          puVar5[4] = 0x80000000;
          puVar5[2] = 0;
        }
      }
      *(byte *)((int)puVar4 + 0xb) =
           *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(iVar1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar4) {
    iVar1 = FUN_41ad6ab4();
    if (iVar1 == 0) {
      FUN_41bba862(*param_1);
    }
    *param_1 = (int)puVar4;
  }
  return;
}
