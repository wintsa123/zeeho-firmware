// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c810c，根据条件分支处理，包含循环遍历。
// 名称：FUN_001ca6f8
// 地址：0x1ca6f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001ca6f8(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *local_c;

  local_c = param_2;
  while( true ) {
    if (param_3 <= local_c) break;
    uVar1 = FUN_001c810c(param_1);
    *local_c = uVar1;
    local_c = local_c + 1;
  }
  return;
}
