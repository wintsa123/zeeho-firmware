// 功能：内部函数：作为内部辅助例程执行数据处理；调用 L2CA_ConfigRspCs、__stack_chk_fail，根据条件分支处理。
// 名称：FUN_002705fc
// 地址：0x2705fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002705fc(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined2 local_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_40 = 0;
  local_3c = 0;
  local_1c = __stack_chk_guard;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_34 = 0x3fd;
  local_32 = 0xffff;
  L2CA_ConfigRspCs(param_1,param_2,1,&local_40);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
