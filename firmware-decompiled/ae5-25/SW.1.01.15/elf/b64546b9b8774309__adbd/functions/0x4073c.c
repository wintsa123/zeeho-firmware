// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029ee4，使用字符串 "lhash.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004073c
// 地址：0x4073c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0004073c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  uVar2 = *(undefined4 *)((param_1[6] + param_1[5] + 0x3fffffff) * 4 + *param_1);
  *(undefined4 *)((param_1[6] + param_1[5] + 0x3fffffff) * 4 + *param_1) = 0;
  if (param_1[5] == 0) {
    iVar1 = FUN_00029ee4(*param_1,param_1[6] << 2,"lhash.c",0x176);
    if (iVar1 == 0) {
      param_1[0x17] = param_1[0x17] + 1;
      return;
    }
    param_1[0xd] = param_1[0xd] + 1;
    param_1[4] = (uint)param_1[4] >> 1;
    param_1[6] = (uint)param_1[6] >> 1;
    param_1[5] = param_1[6] + -1;
    *param_1 = iVar1;
  }
  else {
    param_1[5] = param_1[5] + -1;
  }
  param_1[3] = param_1[3] + -1;
  param_1[0xc] = param_1[0xc] + 1;
  local_c = *(int *)(param_1[5] * 4 + *param_1);
  if (local_c == 0) {
    *(undefined4 *)(param_1[5] * 4 + *param_1) = uVar2;
  }
  else {
    for (; *(int *)(local_c + 4) != 0; local_c = *(int *)(local_c + 4)) {
    }
    *(undefined4 *)(local_c + 4) = uVar2;
  }
  return;
}
