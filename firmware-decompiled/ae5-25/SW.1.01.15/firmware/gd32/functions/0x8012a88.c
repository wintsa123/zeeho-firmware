// 功能：功能未能确认；可见调用方 entry_08032ea8。
// 名称：FUN_08012a88
// 地址：0x8012a88
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08012a88(int param_1,uint param_2)

{
  if ((*(uint *)(param_1 + 0x10) & param_2) == 0) {
    return false;
  }
  return (*(uint *)(param_1 + 0xc) & param_2) != 0;
}
