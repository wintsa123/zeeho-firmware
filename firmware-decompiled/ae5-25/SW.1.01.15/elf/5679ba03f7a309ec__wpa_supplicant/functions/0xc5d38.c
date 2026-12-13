// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xccc 处的操作。
// 名称：FUN_000c5d38
// 地址：0xc5d38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c5d38(int param_1)

{
  if ((*(undefined4 **)(param_1 + 0xccc) != (undefined4 *)0x0) && (*(int *)(param_1 + 0xcd0) != 0))
  {
    FUN_000204c8(2,"bgscan: Deinitializing module \'%s\'",**(undefined4 **)(param_1 + 0xccc));
    (**(code **)(*(int *)(param_1 + 0xccc) + 8))(*(undefined4 *)(param_1 + 0xcd0));
    *(undefined4 *)(param_1 + 0xccc) = 0;
    *(undefined4 *)(param_1 + 0xcd0) = 0;
  }
  return;
}
