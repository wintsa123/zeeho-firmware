// 功能：功能未能确认。
// 名称：tick_broadcast_oneshot_control
// 地址：0xc044e988
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tick_broadcast_oneshot_control(void)

{
  undefined4 uVar1;

  if ((*(uint *)(DAT_c0816c20 + 0x34) & 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff0;
  }
  return uVar1;
}
