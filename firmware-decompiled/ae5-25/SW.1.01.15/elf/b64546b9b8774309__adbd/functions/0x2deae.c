// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_00029df8，使用字符串 "bn_lib.c"，并访问全局量 LAB_0002dfd8，根据条件分支处理。
// 名称：FUN_0002deae
// 地址：0x2deae
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002deae(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int local_14;
  undefined4 *local_10;
  undefined4 *local_c;

  if (0xffffff < param_2) {
    FUN_00020326(3,0x78,0x72,"bn_lib.c",0x148);
    return (undefined4 *)0x0;
  }
  if ((param_1[4] & 2) != 0) {
    FUN_00020326(3,0x78,0x69,"bn_lib.c",0x14d);
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_00029df8(param_2 << 2,"bn_lib.c",0x150);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00020326(3,0x78,0x41,"bn_lib.c",0x153);
    return (undefined4 *)0x0;
  }
  local_10 = (undefined4 *)*param_1;
  if (local_10 == (undefined4 *)0x0) {
    return puVar1;
  }
  local_c = puVar1;
  for (local_14 = (int)param_1[1] >> 2; 0 < local_14; local_14 = local_14 + -1) {
    uVar2 = local_10[1];
    uVar3 = local_10[2];
    uVar4 = local_10[3];
    *local_c = *local_10;
    local_c[1] = uVar2;
    local_c[2] = uVar3;
    local_c[3] = uVar4;
    local_c = local_c + 4;
    local_10 = local_10 + 4;
  }
  uVar5 = param_1[1] & 3;
  if (uVar5 == 3) {
    local_c[2] = local_10[2];
  }
  else {
    if (3 < uVar5) {
      return puVar1;
    }
    if (uVar5 == 1) goto LAB_0002dfd8;
    if (uVar5 != 2) {
      return puVar1;
    }
  }
  local_c[1] = local_10[1];
LAB_0002dfd8:
  *local_c = *local_10;
  return puVar1;
}
