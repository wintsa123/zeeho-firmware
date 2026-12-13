// 功能：功能未能确认；函数体调用了 FUN_0802edfc、FUN_0802ee4c。
// 名称：FUN_0802e538
// 地址：0x802e538
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802e538(undefined4 param_1)

{
  char local_9;

  local_9 = '\0';
  FUN_0802edfc(param_1,1,&local_9);
  FUN_0802ee4c(param_1,1);
  if (local_9 != '\0') {
    FUN_0802edf0();
  }
  return;
}
