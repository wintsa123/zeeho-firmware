// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0008e036
// 地址：0x8e036
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008e036(int param_1,int param_2)

{
  uint uVar1;

  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar1 = *(uint *)(param_1 + 0xe0) & 0xfffffffe;
    }
    else {
      uVar1 = *(uint *)(param_1 + 0xe0) | 1;
    }
    *(uint *)(param_1 + 0xe0) = uVar1;
  }
  return;
}
