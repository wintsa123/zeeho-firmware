// 功能：功能未能确认；可见对 unix_next_socket_constprop_0 的调用。
// 名称：unix_seq_start
// 地址：0xc0696680
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unix_seq_start(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_2[1];
  if (*param_2 == 0 && uVar2 == 0) {
    return 1;
  }
  if ((int)uVar2 >> 0x16 < (int)(uint)((*param_2 >> 0x16 | uVar2 << 10) < 0x200)) {
    uVar1 = unix_next_socket_constprop_0(0);
    return uVar1;
  }
  return 0;
}
