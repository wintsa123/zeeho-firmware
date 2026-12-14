// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ceb4，操作全局量 DAT_000cd024、DAT_000cc424，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009d3dc
// 地址：0x9d3dc
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009d3dc(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int local_14;
  int local_10;
  uint *local_c;

  iVar1 = FUN_0009ceb4(param_1,param_2,param_3);
  if (-1 < iVar1) {
    local_10 = 0;
    local_14 = param_3[0x3c] << 2;
    for (; local_10 < local_14; local_10 = local_10 + 4) {
      uVar2 = param_3[local_10];
      param_3[local_10] = param_3[local_14];
      param_3[local_14] = uVar2;
      uVar2 = param_3[local_10 + 1];
      param_3[local_10 + 1] = param_3[local_14 + 1];
      param_3[local_14 + 1] = uVar2;
      uVar2 = param_3[local_10 + 2];
      param_3[local_10 + 2] = param_3[local_14 + 2];
      param_3[local_14 + 2] = uVar2;
      uVar2 = param_3[local_10 + 3];
      param_3[local_10 + 3] = param_3[local_14 + 3];
      param_3[local_14 + 3] = uVar2;
      local_14 = local_14 + -4;
    }
    local_c = param_3;
    for (local_10 = 1; local_10 < (int)param_3[0x3c]; local_10 = local_10 + 1) {
      puVar3 = local_c + 4;
      *puVar3 = *(uint *)(&DAT_000cd024 +
                         (*(uint *)(&DAT_000cc424 + (*puVar3 >> 0x18) * 4) & 0xff) * 4) ^
                *(uint *)(&DAT_000cd424 +
                         (*(uint *)(&DAT_000cc424 + (*puVar3 >> 0x10 & 0xff) * 4) & 0xff) * 4) ^
                *(uint *)(&DAT_000cd824 +
                         (*(uint *)(&DAT_000cc424 + (*puVar3 >> 8 & 0xff) * 4) & 0xff) * 4) ^
                *(uint *)(&DAT_000cdc24 +
                         (*(uint *)(&DAT_000cc424 + (*puVar3 & 0xff) * 4) & 0xff) * 4);
      local_c[5] = *(uint *)(&DAT_000cdc24 +
                            (*(uint *)(&DAT_000cc424 + (local_c[5] & 0xff) * 4) & 0xff) * 4) ^
                   *(uint *)(&DAT_000cd024 +
                            (*(uint *)(&DAT_000cc424 + (local_c[5] >> 0x18) * 4) & 0xff) * 4) ^
                   *(uint *)(&DAT_000cd424 +
                            (*(uint *)(&DAT_000cc424 + (local_c[5] >> 0x10 & 0xff) * 4) & 0xff) * 4)
                   ^ *(uint *)(&DAT_000cd824 +
                              (*(uint *)(&DAT_000cc424 + (local_c[5] >> 8 & 0xff) * 4) & 0xff) * 4);
      local_c[6] = *(uint *)(&DAT_000cdc24 +
                            (*(uint *)(&DAT_000cc424 + (local_c[6] & 0xff) * 4) & 0xff) * 4) ^
                   *(uint *)(&DAT_000cd024 +
                            (*(uint *)(&DAT_000cc424 + (local_c[6] >> 0x18) * 4) & 0xff) * 4) ^
                   *(uint *)(&DAT_000cd424 +
                            (*(uint *)(&DAT_000cc424 + (local_c[6] >> 0x10 & 0xff) * 4) & 0xff) * 4)
                   ^ *(uint *)(&DAT_000cd824 +
                              (*(uint *)(&DAT_000cc424 + (local_c[6] >> 8 & 0xff) * 4) & 0xff) * 4);
      local_c[7] = *(uint *)(&DAT_000cdc24 +
                            (*(uint *)(&DAT_000cc424 + (local_c[7] & 0xff) * 4) & 0xff) * 4) ^
                   *(uint *)(&DAT_000cd024 +
                            (*(uint *)(&DAT_000cc424 + (local_c[7] >> 0x18) * 4) & 0xff) * 4) ^
                   *(uint *)(&DAT_000cd424 +
                            (*(uint *)(&DAT_000cc424 + (local_c[7] >> 0x10 & 0xff) * 4) & 0xff) * 4)
                   ^ *(uint *)(&DAT_000cd824 +
                              (*(uint *)(&DAT_000cc424 + (local_c[7] >> 8 & 0xff) * 4) & 0xff) * 4);
      local_c = puVar3;
    }
    iVar1 = 0;
  }
  return iVar1;
}
