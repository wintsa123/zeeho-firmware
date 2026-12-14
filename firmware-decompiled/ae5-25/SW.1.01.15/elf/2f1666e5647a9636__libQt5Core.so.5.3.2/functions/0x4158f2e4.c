// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158f0fe、FUN_4158f640、FUN_4158f64c，操作全局量 LAB_4158f3c4、LAB_4158f38a，根据条件分支处理，包含循环遍历。
// 名称：FUN_4158f2e4
// 地址：0x4158f2e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4158f2e4(uint *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint extraout_r2;
  uint extraout_r2_00;
  uint uVar5;
  undefined4 unaff_r4;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  undefined8 uVar12;
  uint *puVar13;
  undefined4 local_1c [2];

  uVar6 = *param_1;
  uVar7 = uVar6 & 7;
  if (uVar7 == 2) {
    if ((int)(uVar6 << 0x1c) < 0) {
      return 1;
    }
  }
  else if (2 < uVar7 - 3) {
    return 1;
  }
  uVar6 = uVar6 >> 5;
  if (uVar6 != 0) {
    uVar10 = *(uint *)(param_2 + 8);
    if (uVar10 < uVar6 + 4) {
      return 0;
    }
    uVar12 = FUN_4158f0fe();
    iVar2 = (int)((ulonglong)uVar12 >> 0x20);
    iVar3 = (int)uVar12;
    if (iVar3 != 0) {
      if (iVar3 < 0) {
        return 0;
      }
      if ((int)uVar10 < (int)(iVar3 + uVar6)) {
        return 0;
      }
      if (uVar7 == 4) {
        puVar1 = (uint *)(iVar2 + uVar6);
        uVar7 = puVar1[1];
        uVar6 = puVar1[2] + (uVar7 >> 1) * 4;
        if (*puVar1 < uVar6) {
LAB_4158f3c4:
          uVar4 = 0;
        }
        else {
          puVar9 = (undefined4 *)(puVar1[2] + (int)puVar1);
          puVar13 = puVar1;
          for (uVar10 = 0; uVar7 >> 1 != uVar10; uVar10 = uVar10 + 1) {
            local_1c[0] = *puVar9;
            iVar3 = FUN_4158f2e4(local_1c,puVar1,uVar6,local_1c[0],puVar13);
            if (iVar3 == 0) goto LAB_4158f3c4;
            uVar6 = extraout_r2_00;
            puVar9 = puVar9 + 1;
          }
          uVar4 = 1;
        }
        return uVar4;
      }
      if (uVar7 == 5) {
        puVar1 = (uint *)(iVar2 + uVar6);
        uVar7 = puVar1[1];
        uVar10 = puVar1[2];
        uVar6 = uVar10 + (uVar7 >> 1) * 4;
        if (*puVar1 < uVar6) {
LAB_4158f38a:
          uVar4 = 0;
        }
        else {
          piVar11 = (int *)((int)puVar1 + uVar10);
          for (uVar8 = 0; uVar7 >> 1 != uVar8; uVar8 = uVar8 + 1) {
            iVar3 = *piVar11;
            uVar5 = iVar3 + 4;
            if (uVar10 <= uVar5) goto LAB_4158f38a;
            uVar4 = FUN_4158f640(puVar1,uVar8,uVar6,uVar5,unaff_r4);
            iVar2 = FUN_4158f64c();
            if (uVar10 < (uint)(iVar2 + iVar3)) goto LAB_4158f38a;
            iVar3 = FUN_4158f2e4(uVar4,puVar1);
            if (iVar3 == 0) {
              return 0;
            }
            uVar6 = extraout_r2;
            piVar11 = piVar11 + 1;
          }
          uVar4 = 1;
        }
        return uVar4;
      }
    }
  }
  return 1;
}
