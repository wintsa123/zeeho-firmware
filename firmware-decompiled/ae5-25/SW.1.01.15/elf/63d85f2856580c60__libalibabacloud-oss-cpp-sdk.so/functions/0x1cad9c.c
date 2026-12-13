// 功能：功能未能确认；函数体调用了 FUN_001c88d6。
// 名称：FUN_001cad9c
// 地址：0x1cad9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cad9c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *local_c;

  local_c = param_2;
  while( true ) {
    if (param_3 <= local_c) break;
    uVar1 = FUN_001c88d6(param_1);
    *local_c = uVar1;
    local_c = local_c + 1;
  }
  return;
}
