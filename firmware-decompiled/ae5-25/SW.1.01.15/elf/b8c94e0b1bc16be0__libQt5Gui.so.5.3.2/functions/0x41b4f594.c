// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4f3bc、QStaticTextItem::~QStaticTextItem、QArrayData::allocate、FUN_41b4f46e、FUN_41ad6ab4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b4f594
// 地址：0x41b4f594
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4f594(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  QStaticTextItem *this;
  QStaticTextItem *pQVar6;
  int iVar7;
  int iVar8;

  if (param_3 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else {
    puVar5 = (uint *)*param_1;
    if (((puVar5[2] & 0x7fffffff) == param_3) && (*puVar5 < 2)) {
      pQVar6 = (QStaticTextItem *)(puVar5[1] * 0x38 + puVar5[3] + (int)puVar5);
      this = (QStaticTextItem *)(param_2 * 0x38 + puVar5[3] + (int)puVar5);
      if ((int)puVar5[1] < (int)param_2) {
        for (; this != pQVar6; pQVar6 = pQVar6 + 0x38) {
          FUN_41b4f3bc(pQVar6);
        }
      }
      else {
        for (; this != pQVar6; this = this + 0x38) {
          QStaticTextItem::~QStaticTextItem(this);
        }
      }
      puVar5[1] = param_2;
    }
    else {
      puVar5 = (uint *)QArrayData::allocate(0x38,4,param_3,param_4,param_4);
      puVar5[1] = param_2;
      iVar1 = *param_1;
      uVar3 = *(uint *)(iVar1 + 4);
      iVar7 = iVar1 + *(int *)(iVar1 + 0xc);
      if ((int)param_2 <= (int)uVar3) {
        uVar3 = param_2;
      }
      iVar1 = uVar3 * 0x38 + *(int *)(iVar1 + 0xc) + iVar1;
      uVar3 = puVar5[3];
      iVar2 = (int)puVar5 + uVar3;
      for (iVar8 = iVar7; iVar1 != iVar8; iVar8 = iVar8 + 0x38) {
        FUN_41b4f46e(iVar2);
        iVar2 = iVar2 + 0x38;
      }
      iVar1 = (int)puVar5 + uVar3 + (((uint)(iVar1 - iVar7) >> 3) * 0x16db6db7 & 0x1fffffff) * 0x38;
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        uVar4 = puVar5[1];
        uVar3 = puVar5[3];
        for (; iVar1 != (int)puVar5 + uVar4 * 0x38 + uVar3; iVar1 = iVar1 + 0x38) {
          FUN_41b4f3bc();
        }
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar5) {
    iVar1 = FUN_41ad6ab4();
    if (iVar1 == 0) {
      FUN_41b4ea64(*param_1);
    }
    *param_1 = (int)puVar5;
  }
  return;
}
