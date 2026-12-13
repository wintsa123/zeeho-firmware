// 功能：功能未能确认。
// 名称：gpiochip_is_requested
// 地址：0xc0545d48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gpiochip_is_requested(int param_1,uint param_2)

{
  int iVar1;

  if ((param_2 < *(ushort *)(param_1 + 0x44)) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x188) + param_2 * 0x10,
     (*(uint *)(iVar1 + 4) & 1) != 0)) {
    return *(undefined4 *)(iVar1 + 8);
  }
  return 0;
}
