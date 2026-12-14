// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418ffda8、FUN_418ffdfa、FUN_418ffeee、FUN_418ffdd4、FUN_4186e0b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418ffefc
// 地址：0x418ffefc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ffefc(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint extraout_r2;
  uint uVar3;
  uint uVar4;
  uint extraout_r3;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;

  if (param_3 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else {
    puVar5 = (uint *)*param_1;
    if (((puVar5[2] & 0x7fffffff) == param_3) && (*puVar5 < 2)) {
      uVar4 = puVar5[1];
      uVar3 = puVar5[3];
      iVar6 = uVar4 * 0x18 + uVar3 + (int)puVar5;
      iVar1 = param_2 * 0x18 + uVar3 + (int)puVar5;
      uVar8 = param_4;
      if ((int)uVar4 < (int)param_2) {
        for (; iVar1 != iVar6; iVar6 = iVar6 + 0x18) {
          FUN_418ffda8(iVar6,param_4,uVar3,uVar4,uVar8);
          param_4 = extraout_r1;
          uVar3 = extraout_r2;
          uVar4 = extraout_r3;
        }
      }
      else {
        for (; iVar1 != iVar6; iVar1 = iVar1 + 0x18) {
          FUN_418ffdfa(iVar1);
        }
      }
      puVar5[1] = param_2;
    }
    else {
      puVar5 = (uint *)FUN_418ffeee(param_3);
      puVar5[1] = param_2;
      iVar1 = *param_1;
      uVar3 = *(uint *)(iVar1 + 4);
      iVar6 = iVar1 + *(int *)(iVar1 + 0xc);
      if ((int)param_2 <= (int)uVar3) {
        uVar3 = param_2;
      }
      iVar1 = uVar3 * 0x18 + *(int *)(iVar1 + 0xc) + iVar1;
      uVar3 = puVar5[3];
      iVar2 = (int)puVar5 + uVar3;
      for (iVar7 = iVar6; iVar1 != iVar7; iVar7 = iVar7 + 0x18) {
        FUN_418ffdd4(iVar2);
        iVar2 = iVar2 + 0x18;
      }
      iVar1 = (int)puVar5 + uVar3 + (((uint)(iVar1 - iVar6) >> 3) * 0xaaaaaab & 0x1fffffff) * 0x18;
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        uVar4 = puVar5[1];
        uVar3 = puVar5[3];
        for (; iVar1 != (int)puVar5 + uVar4 * 0x18 + uVar3; iVar1 = iVar1 + 0x18) {
          FUN_418ffda8();
        }
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar5) {
    iVar1 = FUN_4186e0b6();
    if (iVar1 == 0) {
      FUN_418fecf4(*param_1);
    }
    *param_1 = (int)puVar5;
  }
  return;
}
