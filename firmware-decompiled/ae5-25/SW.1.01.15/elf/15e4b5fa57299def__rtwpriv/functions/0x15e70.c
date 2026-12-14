// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014990，返回处理结果。
// 名称：FUN_00015e70
// 地址：0x15e70
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00015e70(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;

  local_c = 0;
  FUN_00014990(&local_c,param_1,param_2,1,param_1);
  return local_c;
}
