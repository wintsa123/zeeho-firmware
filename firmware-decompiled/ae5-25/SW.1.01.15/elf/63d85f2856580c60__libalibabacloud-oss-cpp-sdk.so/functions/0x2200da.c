// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021e538、FUN_002201f0。
// 名称：FUN_002200da
// 地址：0x2200da
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_002200da(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_18 = param_2;
  local_14[0] = param_1;
  uVar1 = FUN_0021e538(local_14);
  uVar2 = FUN_0021e538(&local_18);
  FUN_002201f0(uVar1,uVar2);
  return;
}
