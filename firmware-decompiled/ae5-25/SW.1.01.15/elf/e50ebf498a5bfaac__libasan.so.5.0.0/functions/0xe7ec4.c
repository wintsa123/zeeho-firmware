// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000e7f26、LAB_000e7f8e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000e7ec4
// 地址：0xe7ec4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e7ec4(undefined4 *param_1,uint param_2,code *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;

  if (param_2 < 2) {
    return;
  }
  uVar8 = 1;
  do {
    uVar5 = uVar8;
    do {
      puVar9 = param_1 + uVar5 * 2;
      uVar6 = uVar5 - 1 >> 1;
      puVar7 = param_1 + uVar6 * 2;
      iVar1 = (*param_3)(puVar7,puVar9);
      if (iVar1 == 0) break;
      uVar3 = param_1[uVar5 * 2];
      uVar4 = puVar9[1];
      uVar2 = puVar7[1];
      *puVar9 = *puVar7;
      puVar9[1] = uVar2;
      param_1[uVar6 * 2] = uVar3;
      puVar7[1] = uVar4;
      uVar5 = uVar6;
    } while (uVar6 != 0);
    if (param_2 == uVar8 + 1) break;
    uVar8 = uVar8 + 1;
  } while( true );
LAB_000e7f26:
  uVar4 = *param_1;
  uVar3 = param_1[1];
  uVar2 = (param_1 + uVar8 * 2)[1];
  *param_1 = param_1[uVar8 * 2];
  param_1[1] = uVar2;
  param_1[uVar8 * 2] = uVar4;
  param_1[uVar8 * 2 + 1] = uVar3;
  uVar5 = 0;
  do {
    uVar10 = uVar5 * 2 + 1;
    uVar6 = uVar5 * 2 + 2;
    if (uVar10 < uVar8) {
      puVar9 = param_1 + uVar10 * 2;
      puVar7 = param_1 + uVar5 * 2;
      iVar1 = (*param_3)(puVar7,puVar9);
      if (iVar1 == 0) goto LAB_000e7f8e;
      if (uVar6 < uVar8) {
        iVar1 = (*param_3)(puVar9,param_1 + (uVar5 + 1) * 4);
        if (iVar1 == 0) {
          uVar6 = uVar10;
        }
        goto LAB_000e7fa4;
      }
      if (uVar10 == uVar5) break;
      uVar3 = *puVar7;
      uVar4 = puVar7[1];
      uVar2 = puVar9[1];
      *puVar7 = *puVar9;
      puVar7[1] = uVar2;
      param_1[uVar10 * 2] = uVar3;
      puVar9[1] = uVar4;
      uVar6 = uVar10;
    }
    else {
LAB_000e7f8e:
      if (uVar8 <= uVar6) break;
      iVar1 = (*param_3)(param_1 + uVar5 * 2,param_1 + (uVar5 + 1) * 4);
      if (iVar1 == 0) break;
LAB_000e7fa4:
      if (uVar6 == uVar5) break;
      puVar7 = param_1 + uVar5 * 2;
      puVar9 = param_1 + uVar6 * 2;
      uVar4 = param_1[uVar5 * 2];
      uVar3 = puVar7[1];
      uVar2 = puVar9[1];
      *puVar7 = *puVar9;
      puVar7[1] = uVar2;
      param_1[uVar6 * 2] = uVar4;
      puVar9[1] = uVar3;
      if (uVar8 <= uVar6) break;
    }
    uVar5 = uVar6;
  } while( true );
  uVar8 = uVar8 - 1;
  if (uVar8 == 0) {
    return;
  }
  goto LAB_000e7f26;
}
