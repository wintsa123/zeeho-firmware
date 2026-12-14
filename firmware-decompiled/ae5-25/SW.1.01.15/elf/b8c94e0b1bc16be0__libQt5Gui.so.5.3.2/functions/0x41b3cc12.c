// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b3caf0、FUN_41b35b1c，操作全局量 LAB_41b3cc3e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b3cc12
// 地址：0x41b3cc12
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3cc12(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  uint *puVar12;
  int iVar13;

  uVar1 = *param_2;
  uVar5 = param_2[1];
  uVar7 = param_2[2];
  uVar9 = param_2[3];
  uVar2 = param_2[4];
  uVar6 = param_2[5];
  puVar12 = (uint *)*param_1;
  uVar8 = puVar12[2] & 0x7fffffff;
  uVar3 = puVar12[1] + 1;
  if (*puVar12 < 2) {
    if (uVar3 <= uVar8) goto LAB_41b3cc3e;
    uVar11 = 8;
  }
  else if (uVar8 < uVar3) {
    uVar11 = 8;
  }
  else {
    uVar11 = 0;
  }
  if (uVar8 < uVar3) {
    uVar8 = uVar3;
  }
  FUN_41b3caf0(param_1,puVar12[1],uVar8,uVar11);
LAB_41b3cc3e:
  iVar13 = *param_1;
  puVar4 = (undefined4 *)FUN_41b35b1c(iVar13);
  *puVar4 = uVar1;
  puVar4[1] = uVar5;
  puVar4[2] = uVar7;
  puVar4[3] = uVar9;
  iVar10 = *(int *)(iVar13 + 4);
  puVar4[4] = uVar2;
  puVar4[5] = uVar6;
  *(int *)(iVar13 + 4) = iVar10 + 1;
  return;
}
