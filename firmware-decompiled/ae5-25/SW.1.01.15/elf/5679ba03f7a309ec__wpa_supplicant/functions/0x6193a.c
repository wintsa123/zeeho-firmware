// 功能：功能未能确认。
// 名称：FUN_0006193a
// 地址：0x6193a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0006193a(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return true;
  }
  return *(uint *)(*(int *)(param_1 + 4) + 0xc) <= *(uint *)(param_1 + 0xc);
}
