// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x50 处的操作。
// 名称：FUN_0005916c
// 地址：0x5916c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005916c(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x34) & 0xfffffffd) == 9) {
    uVar1 = 0xb;
  }
  else if (*(int *)(param_1 + 0x38) == 0) {
    uVar1 = 7;
    *(undefined4 *)(param_1 + 0x50) = 1;
  }
  else {
    uVar1 = 8;
  }
  FUN_00058ea0(param_1,uVar1);
  return;
}
