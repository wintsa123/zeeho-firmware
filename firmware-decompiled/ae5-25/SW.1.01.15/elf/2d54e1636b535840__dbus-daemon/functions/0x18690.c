// 功能：功能未能确认。
// 名称：FUN_00018690
// 地址：0x18690
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined * FUN_00018690(int param_1)

{
  undefined *puVar1;

  if (param_1 - 1U < 0x16) {
    puVar1 = (&PTR_s_busconfig_0003ff5c)[param_1 - 1U];
  }
  else {
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}
