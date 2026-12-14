// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c6ff6、FUN_001c95c4、FUN_001c9838、FUN_001c95f2、FUN_001c91cc，根据条件分支处理，返回处理结果。
// 名称：FUN_001c700c
// 地址：0x1c700c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c700c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;

  uVar1 = FUN_001c6ff6(param_3);
  local_c = FUN_001c95c4(param_1,uVar1);
  uVar1 = FUN_001c9838(local_c);
  FUN_001c95f2(&local_18,param_1,param_2,uVar1);
  if (local_14 == 0) {
    FUN_001c91cc(param_1,local_c);
    FUN_001c9378(&local_10,local_18);
  }
  else {
    local_10 = FUN_001c985e(param_1,local_18,local_14,local_c);
  }
  return local_10;
}
