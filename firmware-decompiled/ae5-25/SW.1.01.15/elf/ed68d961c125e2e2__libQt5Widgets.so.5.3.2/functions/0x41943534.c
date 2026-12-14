// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QArrayData::allocate、FUN_418cddc4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41943534
// 地址：0x41943534
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41943534(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;

  puVar2 = (uint *)*param_2;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) == 0) {
      iVar1 = QArrayData::allocate(0x10,4,0,2);
      *param_2 = iVar1;
    }
    else {
      FUN_418cddc4(param_2,puVar2[1],puVar2[2] & 0x7fffffff,0,param_4);
    }
  }
  iVar9 = *param_2;
  iVar1 = *(int *)(iVar9 + 4);
  puVar7 = (undefined4 *)(iVar9 + (iVar1 + 0xfffffff) * 0x10 + *(int *)(iVar9 + 0xc));
  uVar3 = puVar7[1];
  uVar5 = puVar7[2];
  uVar8 = puVar7[3];
  *param_1 = *puVar7;
  param_1[1] = uVar3;
  param_1[2] = uVar5;
  param_1[3] = uVar8;
  uVar4 = iVar1 - 1;
  uVar3 = 0;
  uVar6 = *(uint *)(iVar9 + 8) & 0x7fffffff;
  if ((int)uVar6 < (int)uVar4) {
    uVar3 = 8;
    uVar6 = uVar4;
  }
  else if ((-1 < *(char *)(iVar9 + 0xb)) && ((int)uVar4 < (int)uVar6 >> 1)) {
    uVar3 = 8;
    uVar6 = uVar4;
  }
  FUN_418cddc4(param_2,uVar4,uVar6,uVar3,param_4);
  return param_1;
}
