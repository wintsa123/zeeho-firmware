// 功能：功能未能确认；可见对 xfrm4_ipcomp_rcv_part_0 的调用。
// 名称：xfrm4_ipcomp_rcv
// 地址：0xc06898c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_ipcomp_rcv(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  *(undefined4 *)(param_1 + 0x30) = 0;
  puVar2 = DAT_c0802efc;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      xfrm4_ipcomp_rcv_part_0(param_1);
      return;
    }
    iVar1 = (*(code *)*puVar2)(param_1);
    if (iVar1 != -0x16) break;
    puVar2 = (undefined4 *)puVar2[4];
  }
  return;
}
