// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021e538、FUN_0021ad40，返回处理结果。
// 名称：FUN_0021d7aa
// 地址：0x21d7aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021d7aa(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  uVar1 = FUN_0021e538(&local_18);
  uVar2 = FUN_0021e538(&local_1c);
  uVar1 = FUN_0021ad40(param_1,uVar1,uVar2);
  return uVar1;
}
