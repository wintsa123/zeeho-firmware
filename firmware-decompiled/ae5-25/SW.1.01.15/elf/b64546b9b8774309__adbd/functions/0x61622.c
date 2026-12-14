// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030134、FUN_0002fc3c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00061622
// 地址：0x61622
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00061622(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 *local_30;
  int local_2c;
  undefined4 *local_28;
  int local_24;
  undefined4 *local_14;

  local_30 = param_4;
  local_2c = param_3;
  local_28 = param_2;
  if (param_3 < param_5) {
    local_2c = param_5;
    param_5 = param_3;
    local_30 = param_2;
    local_28 = param_4;
  }
  local_14 = (undefined4 *)(local_2c * 4 + param_1);
  if (param_5 < 1) {
    FUN_00030134(param_1,local_28,local_2c,0);
  }
  else {
    uVar1 = FUN_00030134(param_1,local_28,local_2c,*local_30);
    *local_14 = uVar1;
    local_24 = param_1;
    while (0 < param_5 + -1) {
      uVar1 = FUN_0002fc3c(local_24 + 4,local_28,local_2c,local_30[1]);
      local_14[1] = uVar1;
      if (param_5 + -2 < 1) {
        return;
      }
      uVar1 = FUN_0002fc3c(local_24 + 8,local_28,local_2c,local_30[2]);
      local_14[2] = uVar1;
      if (param_5 + -3 < 1) {
        return;
      }
      uVar1 = FUN_0002fc3c(local_24 + 0xc,local_28,local_2c,local_30[3]);
      local_14[3] = uVar1;
      param_5 = param_5 + -4;
      if (param_5 < 1) {
        return;
      }
      uVar1 = FUN_0002fc3c(local_24 + 0x10,local_28,local_2c,local_30[4]);
      local_14[4] = uVar1;
      local_14 = local_14 + 4;
      local_24 = local_24 + 0x10;
      local_30 = local_30 + 4;
    }
  }
  return;
}
