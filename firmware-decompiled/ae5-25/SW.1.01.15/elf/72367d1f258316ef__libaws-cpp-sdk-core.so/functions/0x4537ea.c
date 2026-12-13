// 功能：功能未能确认；可见调用方 aws_channel_slot_set_handler。
// 名称：FUN_004537ea
// 地址：0x4537ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004537ea(int param_1)

{
  int iVar1;
  int local_10;
  int local_c;

  local_c = 0;
  for (local_10 = *(int *)(param_1 + 8); local_10 != 0; local_10 = *(int *)(local_10 + 0xc)) {
    *(int *)(local_10 + 0x18) = local_c;
    if (*(int *)(local_10 + 0x10) != 0) {
      iVar1 = (**(code **)(**(int **)(local_10 + 0x10) + 0x14))(*(undefined4 *)(local_10 + 0x10));
      local_c = local_c + iVar1;
    }
  }
  return;
}
