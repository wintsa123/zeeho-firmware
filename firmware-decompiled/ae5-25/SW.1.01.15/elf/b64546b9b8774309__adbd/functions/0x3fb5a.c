// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003e9f8，根据条件分支处理，返回处理结果。
// 名称：FUN_0003fb5a
// 地址：0x3fb5a
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003fb5a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;

  local_18 = param_2;
  local_14 = param_1;
  FUN_0003e9f8(&local_14,0,&local_18,&local_c,&local_10,param_3,param_4);
  if (local_10 == 0) {
    if (local_c < 0) {
      local_c = -1;
    }
  }
  else {
    local_c = -1;
  }
  return local_c;
}
