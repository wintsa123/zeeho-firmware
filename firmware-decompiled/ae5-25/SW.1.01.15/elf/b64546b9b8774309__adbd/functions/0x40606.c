// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000acde4、FUN_00029ee4，使用字符串 "lhash.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00040606
// 地址：0x40606
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00040606(int *param_1)

{
  int extraout_r1;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint local_14;
  int local_10;
  int *local_c;

  param_1[3] = param_1[3] + 1;
  param_1[10] = param_1[10] + 1;
  iVar1 = param_1[5];
  param_1[5] = iVar1 + 1;
  local_c = (int *)(iVar1 * 4 + *param_1);
  piVar2 = (int *)((iVar1 + param_1[6]) * 4 + *param_1);
  *piVar2 = 0;
  iVar3 = param_1[4];
  local_10 = *local_c;
  while (local_10 != 0) {
    FUN_000acde4(*(undefined4 *)(local_10 + 8),iVar3);
    if (iVar1 == extraout_r1) {
      local_c = (int *)(*local_c + 4);
    }
    else {
      *local_c = *(int *)(*local_c + 4);
      *(int *)(local_10 + 4) = *piVar2;
      *piVar2 = local_10;
    }
    local_10 = *local_c;
  }
  if ((uint)param_1[6] <= (uint)param_1[5]) {
    uVar4 = param_1[4] << 1;
    iVar1 = FUN_00029ee4(*param_1,param_1[4] << 3,"lhash.c",0x15a);
    if (iVar1 == 0) {
      param_1[0x17] = param_1[0x17] + 1;
      param_1[5] = 0;
    }
    else {
      for (local_14 = param_1[4]; local_14 < uVar4; local_14 = local_14 + 1) {
        *(undefined4 *)(local_14 * 4 + iVar1) = 0;
      }
      param_1[6] = param_1[4];
      param_1[4] = uVar4;
      param_1[0xb] = param_1[0xb] + 1;
      param_1[5] = 0;
      *param_1 = iVar1;
    }
  }
  return;
}
