// 功能：功能未能确认；可见对 xfrm_input 的调用。
// 名称：xfrm6_rcv_tnl
// 地址：0xc06bb6d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_rcv_tnl(int param_1,undefined4 param_2)

{
  undefined1 uVar1;

  uVar1 = *(undefined1 *)
           (*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x26) +
           (uint)*(ushort *)(param_1 + 0x98));
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x38) = 10;
  *(undefined4 *)(param_1 + 0x34) = 0x18;
  xfrm_input(param_1,uVar1,0);
  return;
}
