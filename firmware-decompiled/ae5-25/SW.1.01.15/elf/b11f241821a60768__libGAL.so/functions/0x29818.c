// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002976c。
// 名称：FUN_00029818
// 地址：0x29818
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_00029818(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c [2];

  local_c[0] = param_3;
  FUN_0002976c(param_1,param_2,1,local_c);
  return;
}
