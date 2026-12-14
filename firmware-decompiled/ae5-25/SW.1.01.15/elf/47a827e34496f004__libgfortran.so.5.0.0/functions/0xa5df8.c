// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x55555555。
// 名称：FUN_000a5df8
// 地址：0xa5df8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000a5df8(uint param_1,int param_2,uint param_3,code *param_4,undefined4 param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  bool bVar9;

  if (param_3 == 0) {
    return 0;
  }
  uVar8 = 0;
  uVar2 = param_3;
  do {
    do {
      uVar1 = uVar2;
      if (uVar1 <= uVar8) {
        return 0;
      }
      uVar4 = uVar1 + uVar8 >> 1;
      puVar7 = (uint *)(param_2 + uVar4 * 0x18);
      bVar9 = puVar7[1] == 0;
      if (puVar7[1] == 0) {
        bVar9 = *puVar7 <= param_1;
      }
      uVar2 = uVar4;
    } while (!bVar9);
    uVar8 = uVar4 + 1;
    bVar9 = puVar7[3] == 0;
    if (puVar7[3] == 0) {
      bVar9 = puVar7[2] <= param_1;
    }
    uVar2 = uVar1;
  } while (bVar9);
  if (((int)(uVar4 * 0x18) >> 3) * -0x55555555 + 1U < param_3) {
    while( true ) {
      bVar9 = puVar7[7] == 0;
      if (puVar7[7] == 0) {
        bVar9 = puVar7[6] <= param_1;
      }
      if (!bVar9) break;
      bVar9 = puVar7[9] == 0;
      if (puVar7[9] == 0) {
        bVar9 = puVar7[8] <= param_1;
      }
      if ((bVar9) ||
         (puVar7 = puVar7 + 6, param_3 <= ((int)puVar7 - param_2 >> 3) * -0x55555555 + 1U)) break;
    }
  }
  puVar6 = (undefined4 *)puVar7[4];
  iVar3 = FUN_000a5df8(param_1,puVar6[3],puVar6[4],param_4,param_5,param_6,param_7);
  if ((iVar3 == 0) && (iVar3 = (*param_4)(param_5,param_1,*param_6,*param_7,*puVar6), iVar3 == 0)) {
    uVar5 = puVar6[2];
    *param_6 = puVar6[1];
    *param_7 = uVar5;
  }
  return iVar3;
}
