// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026f04、FUN_0001d5c0，操作全局量 DAT_0009932c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027680
// 地址：0x27680
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00027680(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 extraout_r1;
  int iVar3;

  iVar3 = param_1[8];
  if (((*(ushort *)(param_1 + 2) & 0x2460) != 0) || (param_1[6] != 0)) {
    FUN_00026f04(param_1);
    param_2 = extraout_r1;
  }
  puVar1 = (undefined4 *)FUN_0001d5c0(iVar3,param_2,0x40,0,param_4);
  param_1[5] = puVar1;
  if (*(char *)(iVar3 + 0x45) != '\0') {
    *(undefined2 *)(param_1 + 2) = 1;
    param_1[6] = 0;
    return;
  }
  if ((puVar1 < *(undefined4 **)(iVar3 + 0x120)) || (*(undefined4 **)(iVar3 + 0x124) <= puVar1)) {
    uVar2 = (*DAT_0009932c)();
    puVar1 = (undefined4 *)param_1[5];
  }
  else {
    uVar2 = (uint)*(ushort *)(iVar3 + 0x104);
  }
  param_1[6] = uVar2;
  puVar1[1] = iVar3;
  *puVar1 = 0;
  *(short *)(puVar1 + 6) = (short)(uVar2 - 0x20 >> 4);
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[7] = 0;
  puVar1[4] = puVar1 + 8;
  *(undefined2 *)((int)puVar1 + 0x1a) = 1;
  *param_1 = puVar1;
  *(undefined2 *)(param_1 + 2) = 0x20;
  return;
}
