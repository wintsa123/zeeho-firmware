// 功能：功能未能确认；函数体调用了 FUN_001a954a。
// 名称：FUN_001a9560
// 地址：0x1a9560
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a9560(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_c;

  puVar1 = (undefined4 *)FUN_001a954a(param_1);
  local_c = *puVar1;
  puVar1 = (undefined4 *)FUN_001a954a(param_2);
  *param_1 = *puVar1;
  puVar1 = (undefined4 *)FUN_001a954a(&local_c);
  *param_2 = *puVar1;
  return;
}
