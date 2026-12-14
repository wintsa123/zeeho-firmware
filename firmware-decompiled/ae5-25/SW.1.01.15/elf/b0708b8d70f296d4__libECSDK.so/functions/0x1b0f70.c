// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gmtime_r，根据条件分支处理，返回处理结果。
// 名称：FUN_001b0f70
// 地址：0x1b0f70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b0f70(time_t param_1,tm *param_2)

{
  tm *ptVar1;
  undefined4 uVar2;
  time_t local_c [2];

  local_c[0] = param_1;
  ptVar1 = gmtime_r(local_c,param_2);
  if (ptVar1 == (tm *)0x0) {
    uVar2 = 0x2b;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
