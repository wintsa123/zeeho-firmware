// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// 名称：FUN_0005f82e
// 地址：0x5f82e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0005f82e(int param_1)

{
  uint uVar1;

  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = FUN_0005f9fc(param_1 + 0x14);
    if (uVar1 < *(uint *)(param_1 + 0x20)) {
      FUN_0005fc26(param_1,*(int *)(param_1 + 0x20) - uVar1);
    }
    *(uint *)(param_1 + 0x20) = uVar1;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  else {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  }
  return;
}
