// 功能：功能未能确认。
// 名称：FUN_0002fcc0
// 地址：0x2fcc0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002fcc0(int *param_1,undefined1 *param_2)

{
  if (((*(char *)(*param_1 + 0x4d0) == '\0') || (*(int *)(param_1[1] + 0x170) == 0)) &&
     (param_1[0x17f] != 0)) {
    *param_2 = 0x25;
    param_2[1] = 3;
    param_2[2] = (char)param_1[0x18a];
    param_2[3] = (char)param_1[0x17f];
    param_2[4] = (char)param_1[0x189];
  }
  return;
}
