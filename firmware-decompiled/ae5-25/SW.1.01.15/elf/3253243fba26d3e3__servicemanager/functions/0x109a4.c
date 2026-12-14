// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001094c，根据条件分支处理。
// 名称：FUN_000109a4
// 地址：0x109a4
// 组件：servicemanager
// 反编译器：Ghidra 12.2

void FUN_000109a4(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int local_44 [2];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;

  local_3c = 0x40046303;
  local_c = 0;
  local_2c = 0;
  uStack_28 = 0;
  local_34 = 0x40286301;
  uStack_30 = 0;
  if (param_4 == 0) {
    local_10 = (int *)param_2[4];
    local_c = param_2[5];
    local_18 = *param_2 - (int)local_10;
    local_14 = param_2[1] - local_c;
    local_24 = 0;
  }
  else {
    local_24 = 8;
    local_18 = 4;
    local_14 = 0;
    local_10 = local_44;
  }
  local_44[0] = param_4;
  uStack_38 = param_3;
  FUN_0001094c(param_1,&local_3c,0x34);
  return;
}
