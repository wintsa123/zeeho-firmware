// 功能：功能未能确认；涉及临界区内的共享状态处理，可见进入临界区、退出临界区；检查 (iVar1 != 0) && (*(char *)(local_24[0] + 0x3c) == '\0')。
// 名称：FUN_080156f0
// 地址：0x80156f0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080156f0(int param_1,undefined1 param_2)

{
  int iVar1;
  int local_24 [6];

  local_24[4] = 0;
  local_24[3] = 0;
  local_24[2] = 0;
  local_24[1] = 0;
  local_24[0] = 0;
  FUN_0803d674();
  iVar1 = FUN_08015628(**(undefined2 **)(param_1 + 0x1c),local_24 + 4,local_24 + 3,local_24 + 2,
                       local_24 + 1,local_24);
  if ((iVar1 != 0) && (*(char *)(local_24[0] + 0x3c) == '\0')) {
    *(undefined1 *)(local_24[0] + 0x52) = param_2;
    *(undefined1 *)(local_24[0] + 0x3c) = 5;
    *(undefined1 *)(local_24[0] + 0x3d) = 0x7f;
    *(undefined1 *)(local_24[0] + 0x3e) = **(undefined1 **)(*(int *)(param_1 + 8) + 4);
    *(undefined1 *)(local_24[0] + 0x3f) = param_2;
    *(int *)(local_24[0] + 0x48) = local_24[0] + 0x3d;
    *(undefined2 *)(local_24[0] + 0x4c) = 3;
    *(undefined1 *)(local_24[0] + 0x3c) = 4;
    FUN_08018270(*(undefined2 *)(*(int *)(local_24[3] + 0x10) + 4),local_24[0] + 0x48);
  }
  FUN_0803d6b8();
  return;
}
