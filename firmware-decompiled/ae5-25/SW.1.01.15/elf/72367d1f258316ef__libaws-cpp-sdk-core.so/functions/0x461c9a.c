// 功能：功能未能确认；可见对 aws_mem_release 的调用。
// 名称：aws_memory_pool_release
// 地址：0x461c9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_memory_pool_release(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_18;
  undefined4 *local_14;
  uint local_c;

  local_18 = param_2;
  local_14 = param_1;
  local_c = FUN_004618f8(param_1 + 1);
  if (local_c < *(ushort *)(local_14 + 6)) {
    FUN_004615e8(local_14 + 1,&local_18);
  }
  else {
    aws_mem_release(*local_14,local_18);
  }
  return;
}
