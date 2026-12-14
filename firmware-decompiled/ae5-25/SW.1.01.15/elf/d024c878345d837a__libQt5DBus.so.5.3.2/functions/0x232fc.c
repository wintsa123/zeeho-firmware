// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021df8、FUN_00022fd2、FUN_00022f08、FUN_0002324c、FUN_000232d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000232fc
// 地址：0x232fc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000232fc(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;

  if (param_3 == 0) {
    puVar4 = &QArrayData::shared_null;
  }
  else {
    puVar4 = (uint *)*param_1;
    if (((puVar4[2] & 0x7fffffff) == param_3) && (*puVar4 < 2)) {
      puVar2 = (undefined4 *)FUN_00021df8(puVar4,param_4,param_3,*puVar4,param_1,param_2,param_3);
      puVar5 = (undefined4 *)(param_2 * 0x10 + puVar4[3] + (int)puVar4);
      if ((int)puVar4[1] < (int)param_2) {
        for (; puVar5 != puVar2; puVar2 = puVar2 + 4) {
          *puVar2 = &QArrayData::shared_null;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = &QArrayData::shared_null;
        }
      }
      else {
        for (; puVar5 != puVar2; puVar5 = puVar5 + 4) {
          FUN_00022fd2(puVar5 + 3);
          FUN_00022f08(puVar5);
        }
      }
      puVar4[1] = param_2;
    }
    else {
      puVar4 = (uint *)FUN_0002324c(param_3);
      puVar4[1] = param_2;
      iVar1 = *param_1;
      iVar6 = iVar1 + *(int *)(iVar1 + 0xc);
      if (*(int *)(iVar1 + 4) < (int)param_2) {
        iVar1 = FUN_00021df8();
      }
      else {
        iVar1 = *(int *)(iVar1 + 0xc) + param_2 * 0x10 + iVar1;
      }
      uVar3 = puVar4[3];
      for (iVar7 = iVar6; iVar1 != iVar7; iVar7 = iVar7 + 0x10) {
        FUN_000232d4();
      }
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        uVar8 = FUN_00021df8(puVar4,(int)puVar4 + (iVar1 - iVar6) + uVar3);
        for (puVar2 = (undefined4 *)((ulonglong)uVar8 >> 0x20); (undefined4 *)uVar8 != puVar2;
            puVar2 = puVar2 + 4) {
          *puVar2 = &QArrayData::shared_null;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = &QArrayData::shared_null;
        }
      }
      *(byte *)((int)puVar4 + 0xb) =
           *(byte *)((int)puVar4 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar4) {
    iVar1 = FUN_00022ef4();
    if (iVar1 == 0) {
      FUN_00022f9e(param_1,*param_1);
    }
    *param_1 = (int)puVar4;
  }
  return;
}
