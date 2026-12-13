// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x244 处的操作。
// 名称：FUN_000d40fe
// 地址：0xd40fe
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d40fe(int param_1)

{
  uint uVar1;

  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffe | 2;
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffffebd;
  uVar1 = *(uint *)(param_1 + 0x88) & 0xfffffff7;
  if ((*(uint *)(param_1 + 0x88) & 0x350) == 0) {
    uVar1 = uVar1 | 0x10;
  }
  *(uint *)(param_1 + 0x88) = uVar1;
  *(undefined4 *)(param_1 + 0x244) = 2;
  return;
}
