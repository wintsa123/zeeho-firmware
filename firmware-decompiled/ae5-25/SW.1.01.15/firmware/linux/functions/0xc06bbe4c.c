// 功能：IPv6 IPComp接收：按SPI调用xfrm6_rcv_spi，失败转part.0报错。
// 名称：xfrm6_ipcomp_rcv
// 地址：0xc06bbe4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_ipcomp_rcv(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  *(undefined4 *)(param_1 + 0x30) = 0;
  puVar2 = DAT_c08031b0;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      xfrm6_ipcomp_rcv_part_0(param_1);
      return;
    }
    iVar1 = (*(code *)*puVar2)(param_1);
    if (iVar1 != -0x16) break;
    puVar2 = (undefined4 *)puVar2[3];
  }
  return;
}
