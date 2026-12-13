// 功能：通过过程链接表转发对 BtUart_devDeInit 的调用。
// 名称：BtUart_devDeInit
// 地址：0x10898
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BtUart_devDeInit(int __fd)

{
  int iVar1;

  iVar1 = BtUart_devDeInit(__fd);
  return iVar1;
}
