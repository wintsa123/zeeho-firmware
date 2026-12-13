// 功能：功能未能确认；函数体调用了 FUN_001c4fb6。
// 名称：FUN_001c4fcc
// 地址：0x1c4fcc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c4fcc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_c;

  puVar1 = (undefined4 *)FUN_001c4fb6(param_1);
  local_c = *puVar1;
  puVar1 = (undefined4 *)FUN_001c4fb6(param_2);
  *param_1 = *puVar1;
  puVar1 = (undefined4 *)FUN_001c4fb6(&local_c);
  *param_2 = *puVar1;
  return;
}
