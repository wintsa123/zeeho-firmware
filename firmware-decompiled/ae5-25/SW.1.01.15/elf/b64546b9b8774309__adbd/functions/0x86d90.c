// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00086f24、FUN_00087004，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00086d90
// 地址：0x86d90
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00086d90(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_10 = param_2 + param_3 / 0x15180;
  local_c = *param_1 + param_1[2] * 0xe10 + param_1[1] * 0x3c + param_3 % 0x15180;
  if (local_c < 0x15180) {
    if (local_c < 0) {
      local_10 = local_10 + -1;
      local_c = local_c + 0x15180;
    }
  }
  else {
    local_10 = local_10 + 1;
    local_c = local_c + -0x15180;
  }
  local_18 = param_1[5] + 0x76c;
  local_1c = param_1[4] + 1;
  local_20 = param_1[3];
  local_14 = FUN_00086f24(local_18,local_1c,local_20);
  local_14 = local_10 + local_14;
  if (local_14 < 0) {
    uVar1 = 0;
  }
  else {
    FUN_00087004(local_14,&local_18,&local_1c,&local_20);
    if ((local_18 < 0x76c) || (9999 < local_18)) {
      uVar1 = 0;
    }
    else {
      param_1[5] = local_18 + -0x76c;
      param_1[4] = local_1c + -1;
      param_1[3] = local_20;
      param_1[2] = local_c / 0xe10;
      param_1[1] = (local_c / 0x3c) % 0x3c;
      *param_1 = local_c % 0x3c;
      uVar1 = 1;
    }
  }
  return uVar1;
}
