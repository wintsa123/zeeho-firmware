// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075880、LAB_00019750，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000196d4
// 地址：0x196d4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000196d4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  puVar1 = (undefined4 *)param_1[1];
  if ((puVar1 != (undefined4 *)0x0) && ((uint)puVar1[3] < (uint)puVar1[1])) {
    return puVar1;
  }
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    param_1[2] = *puVar2;
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    goto joined_r0x00019736;
  }
  uVar3 = param_1[4];
  if (((uint)param_1[5] <= uVar3) && (-1 < (int)(param_1[7] << 0x1f))) {
    return (undefined4 *)0x0;
  }
  puVar4 = (undefined4 *)param_1[3];
  if (puVar4 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(*DAT_00075880)(1,param_1[6] + 0x14,&__DT_PLTGOT,DAT_00075880,param_4);
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    uVar5 = param_1[6];
LAB_00019750:
    uVar3 = param_1[4];
    puVar1 = (undefined4 *)param_1[1];
    puVar2[1] = uVar5;
  }
  else {
    puVar2 = (undefined4 *)*puVar4;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)(*DAT_00075880)(1,puVar4[1] + 0x14);
      if (puVar2 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      uVar5 = puVar4[1];
      goto LAB_00019750;
    }
    uVar5 = *puVar2;
    puVar4[2] = puVar4[2] + -1;
    *puVar4 = uVar5;
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
  }
  param_1[4] = uVar3 + 1;
joined_r0x00019736:
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = puVar2;
    param_1[1] = puVar2;
    return puVar2;
  }
  *puVar1 = puVar2;
  param_1[1] = puVar2;
  return puVar2;
}
