// 功能：功能未能确认；可见对 ip_send_check 的调用。
// 名称：__ip_local_out
// 地址：0xc0656634
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ip_local_out(undefined4 param_1,undefined4 param_2,int param_3)

{
  *(ushort *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98) + 2) =
       (ushort)((*(uint *)(param_3 + 0x54) & 0xff) << 8) |
       (ushort)(*(uint *)(param_3 + 0x54) >> 8) & 0xff;
  ip_send_check();
  if (param_3 == 0) {
    return 0;
  }
  *(undefined2 *)(param_3 + 0x94) = 8;
  return 1;
}
