// 功能：功能未能确认。
// 名称：FUN_00025f9c
// 地址：0x25f9c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00025f9c(int param_1,undefined4 *param_2)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xf4) == 0)) {
    return;
  }
  *param_2 = *(undefined4 *)(param_1 + 0xf8);
  return;
}
