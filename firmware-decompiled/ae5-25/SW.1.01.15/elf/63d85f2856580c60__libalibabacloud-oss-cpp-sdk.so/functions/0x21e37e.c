// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021e33c、FUN_0021ea9a、FUN_0021eac2、FUN_0021eaec、FUN_0021eb1c，返回处理结果。
// 名称：FUN_0021e37e
// 地址：0x21e37e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021e37e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = param_2;
  local_14 = param_1;
  local_10 = FUN_0021e33c(param_1);
  local_c = FUN_0021ea9a(local_14);
  uVar1 = FUN_0021eac2(&local_18,&local_c);
  uVar1 = FUN_0021eaec(&local_10,uVar1);
  uVar1 = FUN_0021eb1c(local_14,uVar1);
  return uVar1;
}
